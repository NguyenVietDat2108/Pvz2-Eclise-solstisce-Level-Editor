package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzggn extends java.io.InputStream {
    private java.util.Iterator zza;
    private java.nio.ByteBuffer zzb;
    private int zzc;
    private int zzd;
    private int zze;
    private boolean zzf;
    private byte[] zzg;
    private int zzh;
    private long zzi;

    <init>(java.lang.Iterable):void {
        // registers=4, insnsUnits=57, instructions=30, tries=0
        // type-ref: java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzggk->zzd:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzi:long
        // invoke: java.io.InputStream.<init>():void
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzggn.zza():boolean
    }
    private final zza():boolean {
        // registers=5, insnsUnits=73, instructions=40, tries=0
        // type-ref: java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzggn->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzi:long
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzg:byte[]
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.hasArray():boolean
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: com.google.android.gms.internal.ads.zzgiy.zzs(java.nio.ByteBuffer):long
    }
    private final zzb(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: com.google.android.gms.internal.ads.zzggn.zza():boolean
    }
    public final read():int {
        // registers=7, insnsUnits=42, instructions=24, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzi:long
        // invoke: com.google.android.gms.internal.ads.zzggn.zzb(int):void
        // invoke: com.google.android.gms.internal.ads.zzgiy.zzr(long):byte
        // invoke: com.google.android.gms.internal.ads.zzggn.zzb(int):void
    }
    public final read(byte[], int, int):int {
        // registers=7, insnsUnits=69, instructions=36, tries=0
        // type-ref: java.nio.ByteBuffer
        // type-ref: java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzggn->zzb:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzggn.zzb(int):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzggn.zzb(int):void
    }
}
