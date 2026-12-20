package com.ea.nimble;
// SourceFile: ApplicationEnvironment.java from classes.dex
public class ApplicationEnvironment {
    public static final java.lang.String COMPONENT_ID;
    public static final java.lang.String NIMBLE_PARAMETER_ANDROID_ID;
    public static final java.lang.String NIMBLE_PARAMETER_ATTRIBUTION_DATA;
    public static final java.lang.String NIMBLE_PARAMETER_COUNTRY_CODE;
    public static final java.lang.String NIMBLE_PARAMETER_CPU_CHIPSET;
    public static final java.lang.String NIMBLE_PARAMETER_CPU_CORE_COUNT;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_ABIS;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_BRAND;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_CODENAME;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_LANGUAGE;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_LOCALE;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_MANUFACTURER;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_MEMORY;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_MODEL;
    public static final java.lang.String NIMBLE_PARAMETER_DEVICE_PRODUCT;
    public static final java.lang.String NIMBLE_PARAMETER_DISPLAY_DENSITY;
    public static final java.lang.String NIMBLE_PARAMETER_DISPLAY_HEIGHT;
    public static final java.lang.String NIMBLE_PARAMETER_DISPLAY_WIDTH;
    public static final java.lang.String NIMBLE_PARAMETER_FB_ATTR_ID;
    public static final java.lang.String NIMBLE_PARAMETER_GAID;
    public static final java.lang.String NIMBLE_PARAMETER_LIMIT_AD_TRACKING;
    public static final java.lang.String NIMBLE_PARAMETER_PLATFORM;
    public static final java.lang.String NIMBLE_PARAMETER_SYSTEM_NAME;
    public static final java.lang.String NIMBLE_PARAMETER_SYSTEM_VERSION;
    public static final java.lang.String NOTIFICATION_AGE_COMPLIANCE_REFRESHED;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent():com.ea.nimble.IApplicationEnvironment {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getApplicationEnvironment():com.ea.nimble.IApplicationEnvironment
    }
    public static getCurrentActivity():android.app.Activity {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getCurrentActivity():android.app.Activity
    }
    public static isMainApplicationActive():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.isMainApplicationActive():boolean
    }
    public static isMainApplicationRunning():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.isMainApplicationRunning():boolean
    }
    public static setCurrentActivity(android.app.Activity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setCurrentActivity(android.app.Activity):void
    }
}
