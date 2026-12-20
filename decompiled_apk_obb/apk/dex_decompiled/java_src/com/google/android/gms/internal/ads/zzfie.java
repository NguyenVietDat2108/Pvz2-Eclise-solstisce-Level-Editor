package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfie {
    protected static final byte[] zza;
    protected static final byte[] zzb;
    private final byte[] zzc;
    private final byte[] zzd;

    static <clinit>():void {
        // registers=2, insnsUnits=58, instructions=9, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfie->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfie->zzb:byte[]
    }
    public <init>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfie->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfie->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfie->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfie->zzd:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.io.File):boolean {
        // registers=6, insnsUnits=89, instructions=50, tries=1
        // const-string: "SHA-256"
        // const-string: "user"
        // const-string: "APK has more than one signature."
        // const-string: "Failed to verify signatures"
        // const-string: "Package is not signed"
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzfie->zzd:byte[]
        // field-ref: android.os.Build->TYPE:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfie->zzc:byte[]
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvi.zza(java.lang.String):java.security.cert.X509Certificate[][]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.cert.X509Certificate.getEncoded():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
