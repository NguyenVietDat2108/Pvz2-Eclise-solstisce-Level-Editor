package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class GooglePlayServicesUtilLight {
    static final int GMS_AVAILABILITY_NOTIFICATION_ID;
    static final int GMS_GENERAL_ERROR_NOTIFICATION_ID;
    public static final java.lang.String GOOGLE_PLAY_GAMES_PACKAGE;
    public static final java.lang.String GOOGLE_PLAY_SERVICES_PACKAGE;
    public static final int GOOGLE_PLAY_SERVICES_VERSION_CODE;
    public static final java.lang.String GOOGLE_PLAY_STORE_PACKAGE;
    static final java.util.concurrent.atomic.AtomicBoolean sCanceledAvailabilityNotification;
    static boolean zza;
    private static boolean zzb;
    private static final java.util.concurrent.atomic.AtomicBoolean zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->sCanceledAvailabilityNotification:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zzc:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static cancelAvailabilityErrorNotifications(android.content.Context):void {
        // registers=3, insnsUnits=26, instructions=14, tries=1
        // const-string: "notification"
        // type-ref: android.app.NotificationManager
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->sCanceledAvailabilityNotification:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.NotificationManager.cancel(int):void
    }
    public static enableUsingApkIndependentContext():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zzc:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public static ensurePlayServicesAvailable(android.content.Context, int):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // const-string: "e"
        // const-string: "GooglePlayServices not available due to error "
        // const-string: "GooglePlayServicesUtil"
        // const-string: "Google Play Services not available"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.common.GooglePlayServicesNotAvailableException
        // type-ref: com.google.android.gms.common.GooglePlayServicesRepairableException
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.GooglePlayServicesNotAvailableException.<init>(int):void
        // invoke: com.google.android.gms.common.GooglePlayServicesRepairableException.<init>(int, java.lang.String, android.content.Intent):void
    }
    public static getApkVersion(android.content.Context):int {
        // registers=3, insnsUnits=22, instructions=12, tries=1
        // const-string: "com.google.android.gms"
        // const-string: "GooglePlayServicesUtil"
        // const-string: "Google Play services is missing."
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static getClientVersion(android.content.Context):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.util.ClientLibraryUtils.getClientVersion(android.content.Context, java.lang.String):int
    }
    public static getErrorPendingIntent(int, android.content.Context, int):android.app.PendingIntent {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionPendingIntent(android.content.Context, int, int):android.app.PendingIntent
    }
    public static getErrorString(int):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.zza(int):java.lang.String
    }
    public static getGooglePlayServicesAvailabilityRecoveryIntent(int):android.content.Intent {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
    }
    public static getRemoteContext(android.content.Context):android.content.Context {
        // registers=3, insnsUnits=10, instructions=7, tries=1
        // const-string: "com.google.android.gms"
        // invoke: android.content.Context.createPackageContext(java.lang.String, int):android.content.Context
    }
    public static getRemoteResource(android.content.Context):android.content.res.Resources {
        // registers=2, insnsUnits=13, instructions=8, tries=1
        // const-string: "com.google.android.gms"
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getResourcesForApplication(java.lang.String):android.content.res.Resources
    }
    public static honorsDebugCertificates(android.content.Context):boolean {
        // registers=6, insnsUnits=72, instructions=41, tries=2
        // const-string: "com.google.android.gms"
        // const-string: "GooglePlayServicesUtil"
        // const-string: "Cannot find Google Play services package name."
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zza:boolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zzb:boolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zzb:boolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zza:boolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zza:boolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zza:boolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zzb:boolean
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.getInstance(android.content.Context):com.google.android.gms.common.GoogleSignatureVerifier
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzb(android.content.pm.PackageInfo, boolean):boolean
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzb(android.content.pm.PackageInfo, boolean):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.util.DeviceProperties.isUserBuild():boolean
    }
    public static isGooglePlayServicesAvailable(android.content.Context):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isGooglePlayServicesAvailable(android.content.Context, int):int
    }
    public static isGooglePlayServicesAvailable(android.content.Context, int):int {
        // registers=12, insnsUnits=318, instructions=162, tries=4
        // const-string: "GooglePlayServicesUtil"
        // const-string: "The Google Play services resources were not found. Check your project configuration to ensure that the resources are included."
        // const-string: "com.google.android.gms"
        // const-string: "com.android.vending"
        // const-string: " requires the Google Play Store, but it is missing."
        // const-string: " requires Google Play services, but their signature is invalid."
        // const-string: " requires Google Play Store, but its signature is invalid."
        // const-string: " requires Google Play Store, but its signature doesn't match that of Google Play services."
        // const-string: "Google Play services out of date for "
        // const-string: ".  Requires "
        // const-string: " but found "
        // const-string: " requires Google Play services, but they're missing when getting application info."
        // const-string: " requires Google Play services, but they are missing."
        // type-ref: com.google.android.gms.common.GooglePlayServicesIncorrectManifestValueException
        // type-ref: com.google.android.gms.common.GooglePlayServicesMissingManifestValueException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.R$string->common_google_play_services_unknown_issue:int
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->zzc:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->enabled:boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.android.gms.common.internal.zzaf.zzb(android.content.Context):int
        // invoke: com.google.android.gms.common.GooglePlayServicesIncorrectManifestValueException.<init>(int):void
        // invoke: com.google.android.gms.common.GooglePlayServicesMissingManifestValueException.<init>():void
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearableWithoutPlayStore(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.DeviceProperties.zzb(android.content.Context):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.getInstance(android.content.Context):com.google.android.gms.common.GoogleSignatureVerifier
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzb(android.content.pm.PackageInfo, boolean):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzb(android.content.pm.PackageInfo, boolean):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.Signature.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.util.zza.zza(int):int
        // invoke: com.google.android.gms.common.util.zza.zza(int):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static isGooglePlayServicesUid(android.content.Context, int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.util.UidVerifier.isGooglePlayServicesUid(android.content.Context, int):boolean
    }
    public static isPlayServicesPossiblyUpdating(android.content.Context, int):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // const-string: "com.google.android.gms"
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.zza(android.content.Context, java.lang.String):boolean
    }
    public static isPlayStorePossiblyUpdating(android.content.Context, int):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // const-string: "com.android.vending"
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.zza(android.content.Context, java.lang.String):boolean
    }
    public static isRestrictedUserProfile(android.content.Context):boolean {
        // registers=2, insnsUnits=45, instructions=24, tries=0
        // const-string: "user"
        // const-string: "restricted_profile"
        // const-string: "true"
        // type-ref: android.os.UserManager
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastJellyBeanMR2():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.UserManager.getApplicationRestrictions(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isSidewinderDevice(android.content.Context):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.util.DeviceProperties.isSidewinder(android.content.Context):boolean
    }
    public static isUserRecoverableError(int):boolean {
        // registers=3, insnsUnits=16, instructions=11, tries=0
    }
    public static uidHasPackageName(android.content.Context, int, java.lang.String):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.util.UidVerifier.uidHasPackageName(android.content.Context, int, java.lang.String):boolean
    }
    static zza(android.content.Context, java.lang.String):boolean {
        // registers=7, insnsUnits=81, instructions=44, tries=2
        // const-string: "com.google.android.gms"
        // type-ref: android.content.pm.PackageInstaller$SessionInfo
        // field-ref: android.content.pm.ApplicationInfo->enabled:boolean
        // field-ref: android.content.pm.ApplicationInfo->enabled:boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastLollipop():boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInstaller():android.content.pm.PackageInstaller
        // invoke: android.content.pm.PackageInstaller.getAllSessions():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.pm.PackageInstaller$SessionInfo.getAppPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.isRestrictedUserProfile(android.content.Context):boolean
    }
}
