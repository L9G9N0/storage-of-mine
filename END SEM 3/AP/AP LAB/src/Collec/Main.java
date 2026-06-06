package Collec;
import java.util.ArrayList;
import java.util.Comparator;

//class mysortstring implements Comparator<String>{
//    @Override
//    public int compare(String a1, String a2){
//        // increasing order for (decresing order a2-a1)
//        //if a1-a2<0 then a1,a2
//        // if a1-a2=0 then a1,a2
//        //if a1-a2>0 then a2,a1
//
//        return a2.length()-a1.length();
//    }
//}
//class mysort implements Comparator<Integer>{
//    @Override
//    public int compare(Integer a1, Integer a2){
//        // increasing order for (decresing order a2-a1)
//        //if a1-a2<0 then a1,a2
//        // if a1-a2=0 then a1,a2
//        //if a1-a2>0 then a2,a1
//
//        return a2-a1;
//    }
//}
class mysorting implements Comparator<Student>{
    @Override
    public int compare(Student a1, Student a2){
        // increasing order for (decresing order a2-a1)
        //if a1-a2<0 then a1,a2
        // if a1-a2=0 then a1,a2
        //if a1-a2>0 then a2,a1

        return Double.compare(a2.getGpa(),a1.getGpa());
    }
}

class Student{
    private String name;
    private double gpa;
    public Student(String name,double gpa){
        this.name=name;
        this.gpa=gpa;
    }
    public double getGpa(){
        return gpa;
    }

}
public class Main {
    public static void main(String[] args) {
        ArrayList<Student> list1 = new ArrayList<>(11);
        list1.add(new Student("a",6));
        list1.add(new Student("b",9));
        list1.add(new Student("c",7));
        list1.add(new Student("d",8));
        list1.sort((a,b)->Double.compare(a.getGpa(),b.getGpa()));
        System.out.println(list1);


        

        
    }
}
