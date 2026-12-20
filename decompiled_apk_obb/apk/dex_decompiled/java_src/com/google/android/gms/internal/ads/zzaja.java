package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaja {
    private final java.io.ByteArrayOutputStream zza;
    private final java.io.DataOutputStream zzb;

    public <init>():void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaja->zza:java.io.ByteArrayOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // invoke: java.lang.Object.<init>():void
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
    }
    private static zzb(java.io.DataOutputStream, java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: java.io.DataOutputStream.writeBytes(java.lang.String):void
        // invoke: java.io.DataOutputStream.writeByte(int):void
    }
    public final zza(com.google.android.gms.internal.ads.zzaiz):byte[] {
        // registers=5, insnsUnits=63, instructions=29, tries=2
        // const-string: ""
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzaja->zza:java.io.ByteArrayOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaiz->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaja->zzb:java.io.DataOutputStream
        // field-ref: com.google.android.gms.internal.ads.zzaja->zza:java.io.ByteArrayOutputStream
        // invoke: java.io.ByteArrayOutputStream.reset():void
        // invoke: com.google.android.gms.internal.ads.zzaja.zzb(java.io.DataOutputStream, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaja.zzb(java.io.DataOutputStream, java.lang.String):void
        // invoke: java.io.DataOutputStream.writeLong(long):void
        // invoke: java.io.DataOutputStream.writeLong(long):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
