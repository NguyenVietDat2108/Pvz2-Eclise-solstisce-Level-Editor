package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class ClientLibraryUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getClientVersion(android.content.Context, java.lang.String):int {
        // registers=3, insnsUnits=34, instructions=20, tries=1
        // const-string: "com.google.android.gms.version"
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
    }
    public static isPackageSide():boolean {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
}
