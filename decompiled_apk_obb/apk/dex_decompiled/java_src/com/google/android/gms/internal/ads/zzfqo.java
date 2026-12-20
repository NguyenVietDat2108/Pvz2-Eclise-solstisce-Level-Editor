package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfqo {
    private static final java.io.OutputStream zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfqn
        // field-ref: com.google.android.gms.internal.ads.zzfqo->zza:java.io.OutputStream
        // invoke: com.google.android.gms.internal.ads.zzfqn.<init>():void
    }
    public static zza(java.io.InputStream):byte[] {
        // registers=10, insnsUnits=95, instructions=53, tries=0
        // const-string: "input is too large to fit in a byte array"
        // type-ref: java.util.ArrayDeque
        // type-ref: byte[]
        // type-ref: java.lang.OutOfMemoryError
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayDeque.<init>(int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzfqo.zzb(java.util.Queue, int):byte[]
        // invoke: java.io.InputStream.read():int
        // invoke: com.google.android.gms.internal.ads.zzfqo.zzb(java.util.Queue, int):byte[]
        // invoke: java.lang.OutOfMemoryError.<init>(java.lang.String):void
    }
    private static zzb(java.util.Queue, int):byte[] {
        // registers=8, insnsUnits=25, instructions=15, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
