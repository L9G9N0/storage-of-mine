package Multithreading;

import java.util.*;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

public class BankAccount
{
    private int balance=100;
    private final Lock lock=new ReentrantLock();
    public void withdraw(int amount){
        System.out.println(Thread.currentThread().getName()+" withdraw o");
        try{
            if (lock.tryLock(1000, TimeUnit.MILLISECONDS)){
                if (balance>=amount){
                    try {
                        System.out.println(Thread.currentThread().getName() + " proceeding withdraw");
                        Thread.sleep(30000);
                        balance = balance - amount;
                        System.out.println(Thread.currentThread().getName() + " completed withdrwal. remaining:" + balance);
                    }catch(Exception e){
                    }finally {
                        lock.unlock();
                    }

                }else{
                    System.out.println(Thread.currentThread().getName()+" insufficient balance");
                }
            }else{
                System.out.println(Thread.currentThread().getName()+"Could not acquire lock");
            }


        }catch(Exception e){
        }
    }

}

