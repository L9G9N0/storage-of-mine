import java.io.*;
import java.util.*;

// 1. Student Class [cite: 23]
class Student {
    String name;
    String rollNumber;
    int marks;

    public Student(String name, String rollNumber, int marks) {
        this.name = name;
        this.rollNumber = rollNumber;
        this.marks = marks;
    }
}

// 2. FileProcessor implementing Runnable 
class FileProcessor implements Runnable {
    private String inputFileName;
    private String outputFileName;

    public FileProcessor(String inputFileName, String outputFileName) {
        this.inputFileName = inputFileName;
        this.outputFileName = outputFileName;
    }

    @Override
    public void run() {
        processFile();
    }

    // Method to read, calc average, and write
    public void processFile() {
        List<Student> students = new ArrayList<>();
        double totalMarks = 0;
        int count = 0;

        // Reading Data (Independent per thread, so no sync needed here mostly)
        // Simulating file reading logic
        try (BufferedReader br = new BufferedReader(new FileReader(inputFileName))) {
            String line;
            while ((line = br.readLine()) != null) {
                // Assuming format: Name,Roll,Marks
                String[] parts = line.split(","); 
                if (parts.length == 3) {
                    String name = parts[0].trim();
                    String roll = parts[1].trim();
                    int marks = Integer.parseInt(parts[2].trim());
                    
                    students.add(new Student(name, roll, marks));
                    totalMarks += marks;
                    count++;
                }
            }
        } catch (IOException e) {
            System.err.println("Error reading file " + inputFileName + ": " + e.getMessage());
            return;
        }

        double average = (count > 0) ? totalMarks / count : 0.0;
        
        // Writing Data [cite: 30]
        // Synchronized to ensure only one thread writes results at a time
        // We synchronize on the class object or a shared lock if writing to a shared resource.
        // Even if writing to different files, synchronizing I/O is often a requirement to 
        // prevent disk thrashing or console overlap.
        writeResult(students, average);
    }

    // Synchronized method [cite: 30]
    private synchronized void writeResult(List<Student> students, double average) {
        System.out.println(Thread.currentThread().getName() + " processing " + inputFileName);
        
        try (BufferedWriter bw = new BufferedWriter(new FileWriter(outputFileName))) {
            bw.write("Processed Student Report for: " + inputFileName);
            bw.newLine();
            bw.write("--------------------------------");
            bw.newLine();
            for (Student s : students) {
                bw.write("Student: " + s.name + " | Marks: " + s.marks);
                bw.newLine();
            }
            bw.write("--------------------------------");
            bw.newLine();
            bw.write("Class Average: " + average);
            System.out.println(Thread.currentThread().getName() + " finished writing to " + outputFileName);
        } catch (IOException e) {
            System.err.println("Error writing file: " + e.getMessage());
        }
    }
}

public class MultiThreadedSchool {
    public static void main(String[] args) {
        // Prepare dummy files (Conceptually)
        // Assume "classA.txt", "classB.txt", "classC.txt" exist with data like "John,R01,85"

        // 3. Simulate 3 file processing threads [cite: 33]
        Thread t1 = new Thread(new FileProcessor("classA.txt", "reportA.txt"), "Thread-A");
        Thread t2 = new Thread(new FileProcessor("classB.txt", "reportB.txt"), "Thread-B");
        Thread t3 = new Thread(new FileProcessor("classC.txt", "reportC.txt"), "Thread-C");

        t1.start();
        t2.start();
        t3.start();
    }
}
