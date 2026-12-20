package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class AndroidUtilsLight {
    private static int zza;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDeviceProtectedStorageContext(android.content.Context):android.content.Context {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.common.zzi.zza():boolean
        // invoke: android.content.Context.isDeviceProtectedStorage():boolean
        // invoke: android.content.Context.createDeviceProtectedStorageContext():android.content.Context
    }
    public static getPackageCertificateHashBytes(android.content.Context, java.lang.String):byte[] {
        // registers=3, insnsUnits=45, instructions=26, tries=0
        // const-string: "SHA1"
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.common.util.AndroidUtilsLight.zza(java.lang.String):java.security.MessageDigest
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
    }
    public static zza(java.lang.String):java.security.MessageDigest {
        // registers=3, insnsUnits=17, instructions=12, tries=1
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
    }
}
