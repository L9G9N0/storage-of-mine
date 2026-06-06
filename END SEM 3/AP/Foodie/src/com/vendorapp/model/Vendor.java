package com.vendorapp.model;

public class Vendor {
    private int id;
    private String shopName;
    private String phoneNumber;
    private String idType;
    private String offlineAddress;
    private double latitude;
    private double longitude;
    private boolean isPremium;
    private String category;

    // Updated Constructor to include Location (Point 4)
    // Inside com.vendorapp.model.Vendor
    public Vendor(String shopName, String phoneNumber, String idType, String offlineAddress, double latitude, double longitude, String category) {
        this.shopName = shopName;
        this.phoneNumber = phoneNumber;
        this.idType = idType;
        this.offlineAddress = offlineAddress;
        this.latitude = latitude;
        this.longitude = longitude;
        this.category = category;
    }
    public String getCategory() { return category; }
    // Fixed Getters
    public String getShopName() { return shopName; }
    public String getPhoneNumber() { return phoneNumber; }
    public String getIdType() { return idType; }
    public String getOfflineAddress() { return offlineAddress; }
    public double getLatitude() { return latitude; }    // Fixed: return the field
    public double getLongitude() { return longitude; }  // Fixed: return the field
    public boolean isPremium() { return isPremium; }
    public void setPremium(boolean isPremium) { this.isPremium = isPremium; }
}