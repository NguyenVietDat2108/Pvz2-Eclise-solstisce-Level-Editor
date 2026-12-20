package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class DeviceProperties {
    private static java.lang.Boolean zza;
    private static java.lang.Boolean zzb;
    private static java.lang.Boolean zzc;
    private static java.lang.Boolean zzd;
    private static java.lang.Boolean zze;
    private static java.lang.Boolean zzf;
    private static java.lang.Boolean zzg;
    private static java.lang.Boolean zzh;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isAuto(android.content.Context):boolean {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.util.DeviceProperties.isAuto(android.content.pm.PackageManager):boolean
    }
    public static isAuto(android.content.pm.PackageManager):boolean {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // const-string: "android.hardware.type.automotive"
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzg:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzg:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzg:java.lang.Boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isFeaturePhone(android.content.Context):boolean {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    public static isLatchsky(android.content.Context):boolean {
        // registers=3, insnsUnits=39, instructions=21, tries=0
        // const-string: "com.google.android.feature.services_updater"
        // const-string: "cn.google.services"
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zze:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zze:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zze:java.lang.Boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isSidewinder(android.content.Context):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.util.DeviceProperties.zza(android.content.Context):boolean
    }
    public static isTablet(android.content.res.Resources):boolean {
        // registers=5, insnsUnits=73, instructions=42, tries=0
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zza:java.lang.Boolean
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzb:java.lang.Boolean
        // field-ref: android.content.res.Configuration->screenLayout:int
        // field-ref: android.content.res.Configuration->smallestScreenWidthDp:int
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zza:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zza:java.lang.Boolean
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isTv(android.content.Context):boolean {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.util.DeviceProperties.isTv(android.content.pm.PackageManager):boolean
    }
    public static isTv(android.content.pm.PackageManager):boolean {
        // registers=3, insnsUnits=44, instructions=24, tries=0
        // const-string: "com.google.android.tv"
        // const-string: "android.hardware.type.television"
        // const-string: "android.software.leanback"
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzh:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzh:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzh:java.lang.Boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isUserBuild():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "user"
        // field-ref: com.google.android.gms.common.GooglePlayServicesUtilLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // field-ref: android.os.Build->TYPE:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isWearable(android.content.Context):boolean {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearable(android.content.pm.PackageManager):boolean
    }
    public static isWearable(android.content.pm.PackageManager):boolean {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // const-string: "android.hardware.type.watch"
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzc:java.lang.Boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastKitKatWatch():boolean
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static isWearableWithoutPlayStore(android.content.Context):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // invoke: com.google.android.gms.common.util.DeviceProperties.isWearable(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastN():boolean
        // invoke: com.google.android.gms.common.util.DeviceProperties.zza(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
    }
    public static zza(android.content.Context):boolean {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // const-string: "cn.google"
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzd:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzd:java.lang.Boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastLollipop():boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static zzb(android.content.Context):boolean {
        // registers=3, insnsUnits=44, instructions=24, tries=0
        // const-string: "android.hardware.type.iot"
        // const-string: "android.hardware.type.embedded"
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzf:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzf:java.lang.Boolean
        // field-ref: com.google.android.gms.common.util.DeviceProperties->zzf:java.lang.Boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
