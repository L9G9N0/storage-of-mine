package ATMMachine;

import javax.swing.text.BadLocationException;
import java.util.Scanner;

import static java.lang.System.exit;

class ATM{
    float Balance;
    int PIN=5678;
    public void checkPin(){
        System.out.print("Enter PIN: ");
        Scanner input = new Scanner(System.in);
        PIN=input.nextInt();
        if(PIN==5678){
            menu();
        }
        else{
            System.out.println("Invalid PIN");
        }
    }
    public void menu(){
        System.out.println("Menu");
        System.out.println("1-> Check A/C Balance" );
        System.out.println("2-> Withdraw Money");
        System.out.println("3-> Deposit Money");
        System.out.println("4-> Exit");
        Scanner input = new Scanner(System.in);
        int choice=input.nextInt();
        switch(choice){
                        case 1:
                            CheckBalance();
                            break;
                        case 2:
                            WithdrawMoney();
                            break;
                        case 3:
                            DepositMoney();
                            break;
                        case 4:
                            exit(0);
        }
    }
    public void CheckBalance(){
        System.out.println("Balance:"+Balance);
        menu();


    }
    public void WithdrawMoney(){
        System.out.println("Enter Amount to Withdraw: ");
        Scanner sc=new Scanner(System.in);
        float amount = sc.nextFloat();
        if(amount>Balance){
            System.out.println("Insufficient Balance");
        }
        else{
            Balance= Balance-amount;
            System.out.println("Withdraw Money:"+amount);
            System.out.println("Remining Money:"+Balance);
        }
        menu();

    }
    public void DepositMoney(){
        System.out.println("Enter Amount to Deposit: ");
        Scanner sc=new Scanner(System.in);
        Balance = Balance+sc.nextFloat();
        System.out.println("Remining Money:"+Balance);
        menu();

    }
}
public class ATMMachine {
    public static void main(String[] args) {
        ATM atm = new ATM();
        atm.checkPin();
    }
}
