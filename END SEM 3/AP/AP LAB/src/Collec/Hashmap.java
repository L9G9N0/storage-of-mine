package Collec;

import java.util.ArrayList;
import java.util.Iterator;

public class Hashmap {
    public static void main(String[] args) {
        ArrayList<Integer> list = new ArrayList<>(11);
        list.add(2);
        list.add(3);
        list.add(1);
        list.add(4);

       Iterator<Integer> it=list.iterator();
       while(it.hasNext()){
           Integer i=it.next();
           System.out.println(i);
           if(i%2==0){
               it.remove();
           }
       }


        // 3. Print the list to see the result
        System.out.println(list);
    }
}
