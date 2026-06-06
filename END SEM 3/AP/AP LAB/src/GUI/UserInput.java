package GUI;

import javax.swing.*;
import javax.xml.namespace.QName;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

public class UserInput {
    public static void main(String[] args) {
        RadioDemo rd=new RadioDemo();
    }
}
class RadioDemo extends JFrame {
    JTextField t1;
    JButton b1;
    JRadioButton r1,r2;
    JLabel l1;
    public RadioDemo(){
        t1=new JTextField(20);
        b1=new JButton("Ok");
        r1=new JRadioButton("Male");
        r2=new JRadioButton("Female");
        l1=new JLabel("Greetings");
        ButtonGroup bg=new ButtonGroup();
        bg.add(r1);
        bg.add(r2);
        add(t1);
        add(b1);
        add(r1);
        add(r2);
        add(l1);
        b1.addActionListener(
                new ActionListener(){
                    public void actionPerformed(ActionEvent e){
                        String name=t1.getText();
                        String prefix=" ";
                        if(r1.isSelected()){
                            prefix="Mr.";

                        }else if(r2.isSelected()){
                            prefix="Ms.";
                        }
                        else {
                            prefix="Fem.";
                        }
                        l1.setText("Greeting "+prefix+name);

                    }

                }
        );

        setLayout(new FlowLayout());
        setSize(400,400);
        setVisible(true);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);




    }
}
