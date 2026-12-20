package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class GoogleSignatureVerifier {
    private static com.google.android.gms.common.GoogleSignatureVerifier zza;
    private final android.content.Context zzb;
    private java.lang.String zzc;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public static getInstance(android.content.Context):com.google.android.gms.common.GoogleSignatureVerifier {
        // registers=3, insnsUnits=27, instructions=15, tries=2
        // type-ref: com.google.android.gms.common.GoogleSignatureVerifier
        // type-ref: com.google.android.gms.common.GoogleSignatureVerifier
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zza:com.google.android.gms.common.GoogleSignatureVerifier
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zza:com.google.android.gms.common.GoogleSignatureVerifier
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zza:com.google.android.gms.common.GoogleSignatureVerifier
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.zzm.zza(android.content.Context):void
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.<init>(android.content.Context):void
    }
    static final zza(android.content.pm.PackageInfo, com.google.android.gms.common.zzi[]):com.google.android.gms.common.zzi {
        // registers=5, insnsUnits=52, instructions=30, tries=0
        // const-string: "GoogleSignatureVerifier"
        // const-string: "Package has more than one signature."
        // type-ref: com.google.android.gms.common.zzj
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: com.google.android.gms.common.zzj.<init>(byte[]):void
        // invoke: com.google.android.gms.common.zzi.equals(java.lang.Object):boolean
    }
    public static final zzb(android.content.pm.PackageInfo, boolean):boolean {
        // registers=5, insnsUnits=33, instructions=19, tries=0
        // type-ref: com.google.android.gms.common.zzi[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: com.google.android.gms.common.zzl->zza:com.google.android.gms.common.zzi[]
        // field-ref: com.google.android.gms.common.zzl->zza:com.google.android.gms.common.zzi[]
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zza(android.content.pm.PackageInfo, com.google.android.gms.common.zzi[]):com.google.android.gms.common.zzi
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zza(android.content.pm.PackageInfo, com.google.android.gms.common.zzi[]):com.google.android.gms.common.zzi
    }
    private final zzc(java.lang.String, boolean, boolean):com.google.android.gms.common.zzw {
        // registers=9, insnsUnits=165, instructions=89, tries=1
        // const-string: "null pkg"
        // const-string: "debuggable release cert app rejected"
        // const-string: "single cert required"
        // const-string: "no pkg "
        // type-ref: com.google.android.gms.common.zzj
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzb:android.content.Context
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzb:android.content.Context
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzb:android.content.Context
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->signatures:android.content.pm.Signature[]
        // field-ref: android.content.pm.PackageInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.PackageInfo->applicationInfo:android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzc:java.lang.String
        // invoke: com.google.android.gms.common.zzw.zzd(java.lang.String):com.google.android.gms.common.zzw
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.zzm.zzd():boolean
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.honorsDebugCertificates(android.content.Context):boolean
        // invoke: com.google.android.gms.common.zzm.zzb(java.lang.String, boolean, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.honorsDebugCertificates(android.content.Context):boolean
        // invoke: com.google.android.gms.common.zzw.zzd(java.lang.String):com.google.android.gms.common.zzw
        // invoke: android.content.pm.Signature.toByteArray():byte[]
        // invoke: com.google.android.gms.common.zzj.<init>(byte[]):void
        // invoke: com.google.android.gms.common.zzm.zzc(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzm.zzc(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzd(java.lang.String):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzd(java.lang.String):com.google.android.gms.common.zzw
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.zzw.zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzb():com.google.android.gms.common.zzw
    }
    public isGooglePublicSignedPackage(android.content.pm.PackageInfo):boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=0
        // const-string: "GoogleSignatureVerifier"
        // const-string: "Test-keys aren't accepted on this build."
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzb:android.content.Context
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzb(android.content.pm.PackageInfo, boolean):boolean
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzb(android.content.pm.PackageInfo, boolean):boolean
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.honorsDebugCertificates(android.content.Context):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public isPackageGoogleSigned(java.lang.String):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzc(java.lang.String, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzf():void
    }
    public isUidGoogleSigned(int):boolean {
        // registers=7, insnsUnits=51, instructions=29, tries=0
        // const-string: "no pkgs"
        // field-ref: com.google.android.gms.common.GoogleSignatureVerifier->zzb:android.content.Context
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackagesForUid(int):java.lang.String[]
        // invoke: com.google.android.gms.common.GoogleSignatureVerifier.zzc(java.lang.String, boolean, boolean):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.zzw.zzd(java.lang.String):com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.zzf():void
    }
}
