package com.popcap.SexyAppFramework;
// SourceFile: AndroidUtil.java from classes2.dex
public class AndroidUtil {
    private static final java.lang.String TAG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAndroidId():java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "android_id"
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
    }
    public static getDeviceId():java.lang.String {
        // registers=2, insnsUnits=27, instructions=15, tries=0
        // const-string: "android.permission.READ_PHONE_STATE"
        // const-string: "phone"
        // type-ref: android.telephony.TelephonyManager
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getDeviceId():java.lang.String
    }
    public static getDeviceName():java.lang.String {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getPackageName():java.lang.String {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    public static getRandomUUID():java.util.UUID {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.UUID.randomUUID():java.util.UUID
    }
    public static getTimezone():java.lang.String {
        // registers=5, insnsUnits=59, instructions=34, tries=0
        // const-string: "-"
        // const-string: "+"
        // const-string: "UTC%s%02d:%02d"
        // type-ref: java.lang.Object[]
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getRawOffset():int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
