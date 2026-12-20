package com.google.android.gms.common.wrappers;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class PackageManagerWrapper {
    protected final android.content.Context zza;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public checkCallingOrSelfPermission(java.lang.String):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
    }
    public checkPermission(java.lang.String, java.lang.String):int {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
    }
    public getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
    }
    public getApplicationLabel(java.lang.String):java.lang.CharSequence {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
    }
    public getApplicationLabelAndIcon(java.lang.String):androidx.core.util.Pair {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationIcon(android.content.pm.ApplicationInfo):android.graphics.drawable.Drawable
        // invoke: androidx.core.util.Pair.create(java.lang.Object, java.lang.Object):androidx.core.util.Pair
    }
    public getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    public isCallerInstantApp():boolean {
        // registers=3, insnsUnits=52, instructions=28, tries=0
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: android.os.Process.myUid():int
        // invoke: com.google.android.gms.common.wrappers.InstantApps.isInstantApp(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: android.content.pm.PackageManager.getNameForUid(int):java.lang.String
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.isInstantApp(java.lang.String):boolean
    }
    public final zza(int, java.lang.String):boolean {
        // registers=7, insnsUnits=64, instructions=36, tries=1
        // const-string: "appops"
        // const-string: "context.getSystemService(Context.APP_OPS_SERVICE) is null"
        // type-ref: android.app.AppOpsManager
        // type-ref: java.lang.NullPointerException
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // field-ref: com.google.android.gms.common.wrappers.PackageManagerWrapper->zza:android.content.Context
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastKitKat():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.AppOpsManager.checkPackage(int, java.lang.String):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackagesForUid(int):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
