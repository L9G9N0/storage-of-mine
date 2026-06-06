package File;

import java.io.*;
import java.util.Scanner;

public class FH {
    public static void main(String[] args) throws IOException {
//        File myFile = new File("FH.txt");
//        try {
//            myFile.createNewFile();
//        } catch (IOException e) {
//            System.out.println("IOException");
//            e.printStackTrace();
//        }
        //write
//        try
//        {
//            FileWriter fileWriter= new FileWriter("FH.txt");
//            fileWriter.write("This nis our legend files");
//            fileWriter.close();
//        } catch (IOException e) {
//            System.out.println(e.getMessage());
//        }
//        File myFile=new File("Fh.txt");
//        try{
//            Scanner sc=new Scanner(myFile);
//            while(sc.hasNextLine()){
//                String line=sc.nextLine();
//                System.out.println(line);
//            }
//        } catch (Exception e) {
//            throw new RuntimeException(e);
//        }
//        File myFile=new File("Fh.txt");
//        if (myFile.exists()){
//            myFile.delete();
//            System.out.println("File Exists");
//        }
//        else{
//            System.out.println("Not exists");
//        }
//        String path="user.csv";
//        try {
//            FileWriter writer= new FileWriter(path);
//            writer.write("Name,Age,Email\n");
//
//            writer.write("legend1,1,aq@gmial.com\n");
//            writer.write("legend2,2,aq@gmial.com \n");
//            writer.write("legend3,3,aq@gmial.com\n");
//            writer.write("legend4,4,aq@gmial.com\n");
//            writer.close();
//
//
//
//        } catch (IOException e) {
//            throw new RuntimeException(e);
//        }
//
//        File file= new File("user.csv");
//        Scanner sc= null;
//        try {
//            sc = new Scanner(file);
//        } catch (FileNotFoundException e) {
//            throw new RuntimeException(e);
//        }
//        sc.useDelimiter(",");
//        while(sc.hasNext()){
//            System.out.println(sc.next()+"\t");
//        }
//        sc.close();
        String csvfile="user.csv";
        FileReader reader=new FileReader(csvfile);
        BufferedReader bfreader=new BufferedReader(reader);
        String line=null;

        while((line=bfreader.readLine())!=null){
            String[] data=line.split(",");
            for(String s:data){
                System.out.println(s+"\t");
            }
        }

    }
}
