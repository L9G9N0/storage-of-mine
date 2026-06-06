package com.vendorapp.ui;

import com.vendorapp.dao.VendorDAO;
import com.vendorapp.model.Vendor;
import com.vendorapp.util.LocationUtils;

import javax.swing.*;
import javax.swing.table.DefaultTableModel;
import javax.swing.table.TableRowSorter;
import java.awt.*;
import java.awt.event.KeyAdapter;
import java.awt.event.KeyEvent;
import java.util.List;

public class DashboardFrame extends JFrame {
    private JTable table;
    private DefaultTableModel tableModel;
    private JTextField searchField;
    private TableRowSorter<DefaultTableModel> sorter;

    public DashboardFrame() {
        setTitle("Vendor Discovery Dashboard");
        setSize(850, 500); // Increased width to accommodate the new distance column
        setDefaultCloseOperation(JFrame.DISPOSE_ON_CLOSE);
        setLayout(new BorderLayout(10, 10));

        // --- Search & Action Panel ---
        JPanel topPanel = new JPanel(new FlowLayout(FlowLayout.LEFT));

        topPanel.add(new JLabel("Search: "));
        searchField = new JTextField(15);
        topPanel.add(searchField);

        // Point 4: Distance Sorting Button
        JButton btnSortDistance = new JButton("Find Nearest Vendors");
        btnSortDistance.setBackground(new Color(200, 230, 201)); // Light green for visibility
        topPanel.add(btnSortDistance);

        add(topPanel, BorderLayout.NORTH);

        // --- Table Setup ---
        // Added "Distance" column to the table structure
        String[] columns = {"Shop Name", "Phone", "Distance", "ID Type", "Address", "Status"};
        tableModel = new DefaultTableModel(columns, 0);
        table = new JTable(tableModel);

        sorter = new TableRowSorter<>(tableModel);
        table.setRowSorter(sorter);

        add(new JScrollPane(table), BorderLayout.CENTER);

        // --- Real-Time Search Logic ---
        searchField.addKeyListener(new KeyAdapter() {
            @Override
            public void keyReleased(KeyEvent e) {
                String text = searchField.getText();
                if (text.trim().isEmpty()) {
                    sorter.setRowFilter(null);
                } else {
                    sorter.setRowFilter(RowFilter.regexFilter("(?i)" + text));
                }
            }
        });

        // --- Distance Sort Logic ---
        btnSortDistance.addActionListener(e -> {
            // Simulating user location at IIIT-Delhi (Point 4)
            sortByDistance(28.5459, 77.2732);
        });

        loadData();
        setLocationRelativeTo(null);
        setVisible(true);
    }

    // Default Load: Shows all vendors sorted by Premium status (Point 7)
    private void loadData() {
        VendorDAO dao = new VendorDAO();
        List<Vendor> vendors = dao.getAllVendors();

        // Sort: Premium vendors first
        vendors.sort((v1, v2) -> Boolean.compare(v2.isPremium(), v1.isPremium()));

        tableModel.setRowCount(0);
        for (Vendor v : vendors) {
            tableModel.addRow(new Object[]{
                    v.getShopName(),
                    v.getPhoneNumber(),
                    "N/A", // Distance not calculated yet
                    v.getIdType(),
                    v.getOfflineAddress(),
                    v.isPremium() ? "⭐ PREMIUM" : "Standard"
            });
        }
    }

    // Point 4: Location Matching Logic
    private void sortByDistance(double userLat, double userLon) {
        VendorDAO dao = new VendorDAO();
        List<Vendor> vendors = dao.getAllVendors();

        // 1. Sort the list based on distance using LocationUtils
        vendors.sort((v1, v2) -> {
            double d1 = LocationUtils.calculateDistance(userLat, userLon, v1.getLatitude(), v1.getLongitude());
            double d2 = LocationUtils.calculateDistance(userLat, userLon, v2.getLatitude(), v2.getLongitude());
            return Double.compare(d1, d2);
        });

        // 2. Update the table with calculated distances
        tableModel.setRowCount(0);
        for (Vendor v : vendors) {
            double dist = LocationUtils.calculateDistance(userLat, userLon, v.getLatitude(), v.getLongitude());
            tableModel.addRow(new Object[]{
                    v.getShopName(),
                    v.getPhoneNumber(),
                    String.format("%.2f km", dist),
                    v.getIdType(),
                    v.getOfflineAddress(),
                    v.isPremium() ? "⭐ PREMIUM" : "Standard"
            });
        }
    }
}