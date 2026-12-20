package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzvj {
    static zza(java.io.RandomAccessFile):android.util.Pair {
        // registers=6, insnsUnits=28, instructions=16, tries=0
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: com.google.android.gms.internal.ads.zzvj.zze(java.io.RandomAccessFile, int):android.util.Pair
        // invoke: com.google.android.gms.internal.ads.zzvj.zze(java.io.RandomAccessFile, int):android.util.Pair
    }
    public static zzb(java.nio.ByteBuffer):long {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzvj.zzf(java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzvj.zzg(java.nio.ByteBuffer, int):long
    }
    public static zzc(java.nio.ByteBuffer, long):void {
        // registers=7, insnsUnits=59, instructions=27, tries=0
        // const-string: "uint32 value of out range: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.internal.ads.zzvj.zzf(java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.putInt(int, int):java.nio.ByteBuffer
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static zzd(java.nio.ByteBuffer):long {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.ads.zzvj.zzf(java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzvj.zzg(java.nio.ByteBuffer, int):long
    }
    private static zze(java.io.RandomAccessFile, int):android.util.Pair {
        // registers=11, insnsUnits=131, instructions=71, tries=0
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.io.RandomAccessFile.length():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.io.RandomAccessFile.seek(long):void
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.nio.ByteBuffer.arrayOffset():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.io.RandomAccessFile.readFully(byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzvj.zzf(java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.nio.ByteBuffer.getInt(int):int
        // invoke: java.nio.ByteBuffer.getShort(int):short
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
    }
    private static zzf(java.nio.ByteBuffer):void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "ByteBuffer byte order must be little endian"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order():java.nio.ByteOrder
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zzg(java.nio.ByteBuffer, int):long {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: java.nio.ByteBuffer.getInt(int):int
    }
}
