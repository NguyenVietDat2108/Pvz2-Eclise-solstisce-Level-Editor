package com.google.android.gms.drive;
// from classes.dex
public  abstract interface TransferPreferences {
    public static final int BATTERY_USAGE_CHARGING_ONLY;
    public static final int BATTERY_USAGE_UNKNOWN;
    public static final int BATTERY_USAGE_UNRESTRICTED;
    public static final int NETWORK_TYPE_ANY;
    public static final int NETWORK_TYPE_UNKNOWN;
    public static final int NETWORK_TYPE_WIFI_ONLY;

    public abstract getBatteryUsagePreference():int {
    }
    public abstract getNetworkPreference():int {
    }
    public abstract isRoamingAllowed():boolean {
    }
}
