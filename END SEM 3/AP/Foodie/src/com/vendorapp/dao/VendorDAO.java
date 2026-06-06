package com.vendorapp.dao;

import com.vendorapp.config.DBConnection;
import com.vendorapp.model.Vendor;
import java.sql.*;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

public class VendorDAO {
    public boolean insertVendor(Vendor vendor) {
        // Updated SQL to include category
        String sql = "INSERT INTO vendors (full_name, shop_name, phone_number, id_type, offline_address, latitude, longitude, category) VALUES (?, ?, ?, ?, ?, ?, ?, ?)";

        try (Connection conn = DBConnection.getConnection();
             PreparedStatement pstmt = conn.prepareStatement(sql)) {

            pstmt.setString(1, vendor.getShopName());
            pstmt.setString(2, vendor.getShopName());
            pstmt.setString(3, vendor.getPhoneNumber());
            pstmt.setString(4, vendor.getIdType());
            pstmt.setString(5, vendor.getOfflineAddress());
            pstmt.setDouble(6, vendor.getLatitude());
            pstmt.setDouble(7, vendor.getLongitude());
            pstmt.setString(8, vendor.getCategory()); // Added category

            return pstmt.executeUpdate() > 0;
        } catch (SQLException e) {
            e.printStackTrace();
            return false;
        }
    }

    public List<Vendor> getAllVendors() {
        List<Vendor> list = new ArrayList<>();
        String sql = "SELECT * FROM vendors";

        try (Connection conn = DBConnection.getConnection();
             Statement stmt = conn.createStatement();
             ResultSet rs = stmt.executeQuery(sql)) {

            while (rs.next()) {
                // FIXED: Now providing all 7 required arguments
                Vendor v = new Vendor(
                        rs.getString("shop_name"),
                        rs.getString("phone_number"),
                        rs.getString("id_type"),
                        rs.getString("offline_address"),
                        rs.getDouble("latitude"),
                        rs.getDouble("longitude"),
                        rs.getString("category") // Added category here
                );
                v.setPremium(rs.getBoolean("is_premium"));
                list.add(v);
            }
        } catch (SQLException e) {
            e.printStackTrace();
        }
        return list;
    }
    public Map<String, Integer> getVendorCountsByCategory() {
        Map<String, Integer> counts = new HashMap<>();
        String sql = "SELECT category, COUNT(*) as total FROM vendors GROUP BY category";

        try (Connection conn = DBConnection.getConnection();
             Statement stmt = conn.createStatement();
             ResultSet rs = stmt.executeQuery(sql)) {

            while (rs.next()) {
                counts.put(rs.getString("category"), rs.getInt("total"));
            }
        } catch (SQLException e) {
            e.printStackTrace();
        }
        return counts;
    }
}