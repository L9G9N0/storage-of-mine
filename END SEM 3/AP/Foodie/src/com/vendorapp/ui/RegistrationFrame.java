package com.vendorapp.ui;

import com.vendorapp.dao.VendorDAO;
import com.vendorapp.model.Vendor;
import com.vendorapp.util.OfflineSync;

import javax.swing.*;
import java.awt.*;

public class RegistrationFrame extends JFrame {
    // Added new text fields for coordinates
    private JTextField txtShopName, txtPhone, txtLat, txtLon;
    private JTextArea txtAddress;
    private JComboBox<String> comboIdType;
    private JButton btnRegister, btnViewDashboard;
    private JComboBox<String> comboCategory;

    public RegistrationFrame() {
        setTitle("Vendor Registration - Street Support");
        setSize(450, 600); // Increased size for new fields
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);

        // Updated to 8 rows to fit Latitude and Longitude
        setLayout(new GridLayout(8, 2, 10, 10));

        // --- UI Components ---
        add(new JLabel("Shop Name:"));
        txtShopName = new JTextField();
        add(txtShopName);

        add(new JLabel("Phone Number:"));
        txtPhone = new JTextField();
        add(txtPhone);

        add(new JLabel("ID Type (Point 2):"));
        comboIdType = new JComboBox<>(new String[]{"Aadhaar", "PAN"});
        add(comboIdType);

        // Point 4: Capture Coordinates for Location Matching
        add(new JLabel("Latitude:"));
        txtLat = new JTextField("28.54"); // Default sample for testing
        add(txtLat);

        add(new JLabel("Longitude:"));
        txtLon = new JTextField("77.27"); // Default sample for testing
        add(txtLon);

        add(new JLabel("Address (Offline - Point 5):"));
        txtAddress = new JTextArea();
        add(new JScrollPane(txtAddress));

        btnRegister = new JButton("Register Vendor");
        btnRegister.setBackground(new Color(144, 238, 144)); // Light Green
        add(btnRegister);

        btnViewDashboard = new JButton("View All Vendors");
        btnViewDashboard.setBackground(new Color(100, 150, 255)); // Light Blue
        add(btnViewDashboard);


        add(new JLabel("Category:"));
        comboCategory = new JComboBox<>(new String[]{"Vegetables", "Clothing", "Fast Food", "Repair Services", "Others"});
        add(comboCategory);
        // Inside RegistrationFrame constructor
        JButton btnAnalytics = new JButton("View Analytics");
        btnAnalytics.setBackground(new Color(255, 200, 100)); // Distinct Orange color
        add(btnAnalytics);

        btnAnalytics.addActionListener(e -> {
            new AnalyticsFrame();
        });
        // --- Action Listeners ---

        btnRegister.addActionListener(e -> {
            try {
                // 1. Collect and parse data
                String name = txtShopName.getText();
                String phone = txtPhone.getText();
                String idType = (String) comboIdType.getSelectedItem();
                String address = txtAddress.getText();
                double lat = Double.parseDouble(txtLat.getText());
                double lon = Double.parseDouble(txtLon.getText());

                // 2. Create Vendor object with ALL fields
                Vendor newVendor = new Vendor(name, phone, idType, address, lat, lon, comboCategory.getSelectedItem().toString());

                // 3. Save to MySQL and Local Backup
                VendorDAO dao = new VendorDAO();
                if (dao.insertVendor(newVendor)) {
                    // Save locally for Point 5
                    OfflineSync.saveBackupLocally(newVendor);

                    JOptionPane.showMessageDialog(this, "Registration Successful! Data synced.");
                    clearFields();
                } else {
                    JOptionPane.showMessageDialog(this, "Error: Database insertion failed.");
                }
            } catch (NumberFormatException ex) {
                JOptionPane.showMessageDialog(this, "Please enter valid numbers for Latitude and Longitude.");
            }
        });

        btnViewDashboard.addActionListener(e -> new DashboardFrame());

        setLocationRelativeTo(null); // Center on screen
        setVisible(true);
    }

    private void clearFields() {
        txtShopName.setText("");
        txtPhone.setText("");
        txtAddress.setText("");
        txtLat.setText("");
        txtLon.setText("");
    }

}