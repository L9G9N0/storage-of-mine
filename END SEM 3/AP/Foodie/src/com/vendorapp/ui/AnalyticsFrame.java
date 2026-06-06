package com.vendorapp.ui;

import com.vendorapp.dao.VendorDAO;
import javax.swing.*;
import java.awt.*;
import java.util.Map;

public class AnalyticsFrame extends JFrame {
    public AnalyticsFrame() {
        setTitle("Admin Analytics - Vendor Distribution");
        setSize(500, 400);
        setDefaultCloseOperation(JFrame.DISPOSE_ON_CLOSE);
        setLayout(new BorderLayout(10, 10));

        VendorDAO dao = new VendorDAO();
        Map<String, Integer> data = dao.getVendorCountsByCategory();

        // --- Header ---
        JLabel lblHeader = new JLabel("Vendors per Category", SwingConstants.CENTER);
        lblHeader.setFont(new Font("Arial", Font.BOLD, 18));
        add(lblHeader, BorderLayout.NORTH);

        // --- Center Panel (Visual Report) ---
        JPanel chartPanel = new JPanel() {
            @Override
            protected void paintComponent(Graphics g) {
                super.paintComponent(g);
                int y = 50;
                for (Map.Entry<String, Integer> entry : data.entrySet()) {
                    // Draw Category Name
                    g.setColor(Color.BLACK);
                    g.drawString(entry.getKey() + " (" + entry.getValue() + ")", 50, y);

                    // Draw Bar
                    g.setColor(new Color(100, 150, 255));
                    g.fillRect(180, y - 15, entry.getValue() * 30, 20); // Scale: 1 vendor = 30px

                    y += 40;
                }
            }
        };
        add(new JScrollPane(chartPanel), BorderLayout.CENTER);

        // --- Summary Footer ---
        int total = data.values().stream().mapToInt(Integer::intValue).sum();
        JLabel lblFooter = new JLabel("Total Registered Vendors: " + total, SwingConstants.CENTER);
        add(lblFooter, BorderLayout.SOUTH);

        setLocationRelativeTo(null);
        setVisible(true);
    }
}