package com.vendorapp.ui;

import javax.swing.*;
import java.awt.*;

public class LoginFrame extends JFrame {
    private JTextField txtUser;
    private JPasswordField txtPass;

    public LoginFrame() {
        setTitle("Street Support - Secure Login");
        setSize(350, 250);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setLayout(new GridLayout(4, 1, 10, 10));

        JPanel userPanel = new JPanel();
        userPanel.add(new JLabel("Admin User:"));
        txtUser = new JTextField(15);
        userPanel.add(txtUser);

        JPanel passPanel = new JPanel();
        passPanel.add(new JLabel("Password:  "));
        txtPass = new JPasswordField(15);
        passPanel.add(txtPass);

        JButton btnLogin = new JButton("Admin Login");
        JButton btnCustomer = new JButton("Continue as Customer");
        btnCustomer.setBackground(new Color(220, 220, 220));

        add(userPanel);
        add(passPanel);
        add(btnLogin);
        add(btnCustomer);

        // --- Logic ---
        btnLogin.addActionListener(e -> {
            String user = txtUser.getText();
            String pass = new String(txtPass.getPassword());

            if (user.equals("admin") && pass.equals("iiitd123")) { // Simple hardcoded check
                new RegistrationFrame();
                dispose();
            } else {
                JOptionPane.showMessageDialog(this, "Invalid Admin Credentials");
            }
        });

        btnCustomer.addActionListener(e -> {
            new DashboardFrame();
            dispose();
        });

        setLocationRelativeTo(null);
        setVisible(true);
    }
}