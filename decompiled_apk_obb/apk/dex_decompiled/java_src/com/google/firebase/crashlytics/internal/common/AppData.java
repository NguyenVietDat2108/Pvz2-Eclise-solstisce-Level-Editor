package com.google.firebase.crashlytics.internal.common;
// SourceFile: AppData.java from classes2.dex
public class AppData {
    public final java.lang.String buildId;
    public final java.lang.String developmentPlatform;
    public final java.lang.String developmentPlatformVersion;
    public final java.lang.String googleAppId;
    public final java.lang.String installerPackageName;
    public final java.lang.String packageName;
    public final java.lang.String versionCode;
    public final java.lang.String versionName;

    public <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->googleAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->buildId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->installerPackageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->packageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static create(android.content.Context, com.google.firebase.crashlytics.internal.common.IdManager, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider):com.google.firebase.crashlytics.internal.common.AppData {
        // registers=14, insnsUnits=50, instructions=28, tries=0
        // const-string: "0.0"
        // type-ref: com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getInstallerPackageName():java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider.getDevelopmentPlatform():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider.getDevelopmentPlatformVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.AppData.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
}
