//TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or
// click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
public class Main {
   static class A extends Thread{
        public void run(){
            for (int i = 1; i <= 10; i++) {
                System.out.println(i);
            }
        }
   static class B extends Thread{
        public void run(){
            for (int i = 10; i <= 20; i++) {
                System.out.println(i); 
            }
        }

    public static void main(String[] args) {
        A a =new A();
        B b =new B();
        a.start();
        b.start();
        }
    }
}