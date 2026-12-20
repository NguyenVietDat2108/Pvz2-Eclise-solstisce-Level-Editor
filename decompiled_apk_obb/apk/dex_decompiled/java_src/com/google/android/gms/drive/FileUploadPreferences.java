package com.google.android.gms.drive;
// from classes.dex
public  abstract interface FileUploadPreferences {
    public static final int BATTERY_USAGE_CHARGING_ONLY;
    public static final int BATTERY_USAGE_UNRESTRICTED;
    public static final int NETWORK_TYPE_ANY;
    public static final int NETWORK_TYPE_WIFI_ONLY;
    public static final int PREFERENCE_VALUE_UNKNOWN;

    public abstract getBatteryUsagePreference():int {
    }
    public abstract getNetworkTypePreference():int {
    }
    public abstract isRoamingAllowed():boolean {
    }
    public abstract setBatteryUsagePreference(int):void {
    }
    public abstract setNetworkTypePreference(int):void {
    }
    public abstract setRoamingAllowed(boolean):void {
    }
}
