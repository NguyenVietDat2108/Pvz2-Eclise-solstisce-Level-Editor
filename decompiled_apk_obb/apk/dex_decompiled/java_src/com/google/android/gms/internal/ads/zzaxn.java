package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzaxn extends com.google.android.gms.internal.ads.zzaxe {
    private java.security.MessageDigest zzb;
    private final int zzc;
    private final int zzd;

    public <init>(int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzd:int
        // invoke: com.google.android.gms.internal.ads.zzaxe.<init>():void
    }
    public final zza(java.lang.String):byte[] {
        // registers=10, insnsUnits=105, instructions=62, tries=1
        // const-string: "UTF-8"
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzb:java.security.MessageDigest
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzb:java.security.MessageDigest
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzb:java.security.MessageDigest
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzaxn->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzaxe.zzb():java.security.MessageDigest
        // invoke: java.security.MessageDigest.reset():void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
