package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzgja {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static final zzd(java.nio.ByteBuffer, int, int):java.lang.String {
        // registers=13, insnsUnits=232, instructions=133, tries=0
        // const-string: "buffer limit=%d, index=%d, limit=%d"
        // type-ref: char[]
        // type-ref: java.lang.String
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.Object[]
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzgiz.zza(byte):boolean
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzgiz.zza(byte):boolean
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzgiz.zza(byte):boolean
        // invoke: com.google.android.gms.internal.ads.zzgiz.zzb(byte):boolean
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzgiz.zzd(byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzl():com.google.android.gms.internal.ads.zzggm
        // invoke: com.google.android.gms.internal.ads.zzgiz.zzc(byte):boolean
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzgiz.zze(byte, byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzl():com.google.android.gms.internal.ads.zzggm
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: java.nio.ByteBuffer.get(int):byte
        // invoke: com.google.android.gms.internal.ads.zzgiz.zzf(byte, byte, byte, byte, char[], int):void
        // invoke: com.google.android.gms.internal.ads.zzggm.zzl():com.google.android.gms.internal.ads.zzggm
        // invoke: java.lang.String.<init>(char[], int, int):void
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    final zza(byte[], int, int):boolean {
        // registers=5, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgja.zzb(int, byte[], int, int):int
    }
    abstract zzb(int, byte[], int, int):int {
    }
    abstract zzc(byte[], int, int):java.lang.String {
    }
}
