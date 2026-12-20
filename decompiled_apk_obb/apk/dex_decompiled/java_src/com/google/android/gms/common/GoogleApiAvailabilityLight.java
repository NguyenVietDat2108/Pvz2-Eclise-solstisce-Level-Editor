package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class GoogleApiAvailabilityLight {
    public static final java.lang.String GOOGLE_PLAY_SERVICES_PACKAGE;
    public static final int GOOGLE_PLAY_SERVICES_VERSION_CODE;
    public static final java.lang.String GOOGLE_PLAY_STORE_PACKAGE;
    static final java.lang.String TRACKING_SOURCE_DIALOG;
    static final java.lang.String TRACKING_SOURCE_NOTIFICATION;
    private static final com.google.android.gms.common.GoogleApiAvailabilityLight zza;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.GoogleApiAvailabilityLight
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->zza:com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.<init>():void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->zza:com.google.android.gms.common.GoogleApiAvailabilityLight
    }
    public cancelAvailabilityErrorNotifications(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.cancelAvailabilityErrorNotifications(android.content.Context):void
    }
    public getApkVersion(android.content.Context):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getApkVersion(android.content.Context):int
    }
    public getClientVersion(android.content.Context):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getClientVersion(android.content.Context):int
    }
    public getErrorResolutionIntent(int):android.content.Intent {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
    }
    public getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent {
        // registers=7, insnsUnits=105, instructions=53, tries=1
        // const-string: "com.google.android.gms"
        // const-string: "gcore_"
        // const-string: "-"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: com.google.android.gms.common.internal.zzs.zza(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearableWithoutPlayStore(android.content.Context):boolean
        // invoke: com.google.android.gms.common.internal.zzs.zzc():android.content.Intent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.zzs.zzb(java.lang.String, java.lang.String):android.content.Intent
    }
    public getErrorResolutionPendingIntent(android.content.Context, int, int):android.app.PendingIntent {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionPendingIntent(android.content.Context, int, int, java.lang.String):android.app.PendingIntent
    }
    public getErrorResolutionPendingIntent(android.content.Context, int, int, java.lang.String):android.app.PendingIntent {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    public getErrorString(int):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getErrorString(int):java.lang.String
    }
    public isGooglePlayServicesAvailable(android.content.Context):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
    }
    public isGooglePlayServicesAvailable(android.content.Context, int):int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayServicesPossiblyUpdating(android.content.Context, int):boolean
    }
    public isPlayServicesPossiblyUpdating(android.content.Context, int):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayServicesPossiblyUpdating(android.content.Context, int):boolean
    }
    public isPlayStorePossiblyUpdating(android.content.Context, int):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isPlayStorePossiblyUpdating(android.content.Context, int):boolean
    }
    public isUninstalledAppPossiblyUpdating(android.content.Context, java.lang.String):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.zza(android.content.Context, java.lang.String):boolean
    }
    public isUserResolvableError(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isUserRecoverableError(int):boolean
    }
    public verifyGooglePlayServicesIsAvailable(android.content.Context, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.ensurePlayServicesAvailable(android.content.Context, int):void
    }
}
