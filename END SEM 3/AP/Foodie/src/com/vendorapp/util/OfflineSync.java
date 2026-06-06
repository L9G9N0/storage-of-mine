package com.vendorapp.util;

import com.vendorapp.model.Vendor;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;

public class OfflineSync {
    // Saves vendor data to a local text file as a backup (Point 5)
    public static void saveBackupLocally(Vendor vendor) {
        String fileName = "offline_vendors_backup.txt";

        try (FileWriter fw = new FileWriter(fileName, true);
             PrintWriter out = new PrintWriter(fw)) {

            String record = String.format("ID: %s | Shop: %s | Phone: %s | Address: %s",
                    vendor.getIdType(),
                    vendor.getShopName(),
                    vendor.getPhoneNumber(),
                    vendor.getOfflineAddress());

            out.println(record);
            System.out.println("Offline backup created successfully at: " + fileName);

        } catch (IOException e) {
            System.err.println("Failed to create offline backup.");
            e.printStackTrace();
        }
    }
}