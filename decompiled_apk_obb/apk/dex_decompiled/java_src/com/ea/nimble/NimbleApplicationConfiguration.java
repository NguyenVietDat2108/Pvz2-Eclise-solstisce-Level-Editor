package com.ea.nimble;
// SourceFile: NimbleApplicationConfiguration.java from classes.dex
public class NimbleApplicationConfiguration {
    private static final java.lang.String LOG_TITLE;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static configValueExists(java.lang.String):boolean {
        // registers=6, insnsUnits=44, instructions=23, tries=1
        // const-string: "AppConfig"
        // const-string: "Config value of key '%s' cannot be retrieved."
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static getConfigValueAsBoolean(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "AppConfig"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsBoolean(java.lang.String, boolean):boolean
    }
    public static getConfigValueAsBoolean(java.lang.String, boolean):boolean {
        // registers=6, insnsUnits=44, instructions=23, tries=1
        // const-string: "AppConfig"
        // const-string: "Config value of key '%s' cannot be retrieved."
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static getConfigValueAsDouble(java.lang.String):double {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "AppConfig"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsDouble(java.lang.String, double):double
    }
    public static getConfigValueAsDouble(java.lang.String, double):double {
        // registers=7, insnsUnits=44, instructions=23, tries=1
        // const-string: "AppConfig"
        // const-string: "Config value of key '%s' cannot be retrieved."
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getDouble(java.lang.String):double
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static getConfigValueAsInt(java.lang.String):int {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "AppConfig"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsInt(java.lang.String, int):int
    }
    public static getConfigValueAsInt(java.lang.String, int):int {
        // registers=6, insnsUnits=44, instructions=23, tries=1
        // const-string: "AppConfig"
        // const-string: "Config value of key '%s' cannot be retrieved."
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static getConfigValueAsString(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "AppConfig"
        // const-string: ""
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String, java.lang.String):java.lang.String
    }
    public static getConfigValueAsString(java.lang.String, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=44, instructions=23, tries=1
        // const-string: "AppConfig"
        // const-string: "Config value of key '%s' cannot be retrieved."
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getPackageManager():android.content.pm.PackageManager
        // invoke: android.app.Activity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
}
