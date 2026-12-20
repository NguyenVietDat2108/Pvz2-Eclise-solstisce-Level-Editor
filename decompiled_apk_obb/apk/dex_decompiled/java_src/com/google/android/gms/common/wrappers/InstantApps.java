package com.google.android.gms.common.wrappers;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class InstantApps {
    private static android.content.Context zza;
    private static java.lang.Boolean zzb;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isInstantApp(android.content.Context):boolean {
        // registers=5, insnsUnits=85, instructions=49, tries=4
        // const-string: "com.google.android.instantapps.supervisor.InstantAppsRuntime"
        // type-ref: com.google.android.gms.common.wrappers.InstantApps
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.InstantApps->zzb:java.lang.Boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.isInstantApp():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
