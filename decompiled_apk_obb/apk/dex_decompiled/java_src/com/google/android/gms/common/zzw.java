package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
class zzw {
    private static final com.google.android.gms.common.zzw zzd;
    final boolean zza;
    final java.lang.String zzb;
    final java.lang.Throwable zzc;

    static <clinit>():void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.zzw
        // field-ref: com.google.android.gms.common.zzw->zzd:com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.<init>(boolean, java.lang.String, java.lang.Throwable):void
    }
    <init>(boolean, java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // field-ref: com.google.android.gms.common.zzw->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.zzw->zzc:java.lang.Throwable
        // invoke: java.lang.Object.<init>():void
    }
    static zzb():com.google.android.gms.common.zzw {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.zzw->zzd:com.google.android.gms.common.zzw
    }
    static zzc(java.util.concurrent.Callable):com.google.android.gms.common.zzw {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.zzv
        // invoke: com.google.android.gms.common.zzv.<init>(java.util.concurrent.Callable, com.google.android.gms.common.zzu):void
    }
    static zzd(java.lang.String):com.google.android.gms.common.zzw {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.<init>(boolean, java.lang.String, java.lang.Throwable):void
    }
    static zze(java.lang.String, java.lang.Throwable):com.google.android.gms.common.zzw {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.zzw
        // invoke: com.google.android.gms.common.zzw.<init>(boolean, java.lang.String, java.lang.Throwable):void
    }
    static zzg(java.lang.String, com.google.android.gms.common.zzi, boolean, boolean):java.lang.String {
        // registers=7, insnsUnits=59, instructions=33, tries=0
        // const-string: "not allowed"
        // const-string: "debug cert rejected"
        // const-string: "SHA-1"
        // const-string: "12451000.false"
        // const-string: "%s: pkg=%s, sha1=%s, atk=%s, ver=%s"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.common.util.AndroidUtilsLight.zza(java.lang.String):java.security.MessageDigest
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.zzi.zzc():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: com.google.android.gms.common.util.Hex.bytesToStringLowercase(byte[]):java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    zza():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.zzw->zzb:java.lang.String
    }
    final zzf():void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "GoogleCertificatesRslt"
        // field-ref: com.google.android.gms.common.zzw->zza:boolean
        // field-ref: com.google.android.gms.common.zzw->zzc:java.lang.Throwable
        // field-ref: com.google.android.gms.common.zzw->zzc:java.lang.Throwable
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: com.google.android.gms.common.zzw.zza():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.zzw.zza():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
