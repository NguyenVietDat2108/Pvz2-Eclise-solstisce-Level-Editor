package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class UidVerifier {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static isGooglePlayServicesUid(android.content.Context, int):boolean {
        // registers=5, insnsUnits=44, instructions=24, tries=1
        // const-string: "com.google.android.gms"
        // const-string: "UidVerifier"
        // const-string: "Package manager can't find google play services package, defaulting to false"
        // invoke: com.google.android.gms.common.util.UidVerifier.uidHasPackageName(android.content.Context, int, java.lang.String):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.getInstance(android.content.Context):com.google.android.gms.common.GoogleSignatureVerifier
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.isGooglePublicSignedPackage(android.content.pm.PackageInfo):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public static uidHasPackageName(android.content.Context, int, java.lang.String):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.zza(int, java.lang.String):boolean
    }
}
