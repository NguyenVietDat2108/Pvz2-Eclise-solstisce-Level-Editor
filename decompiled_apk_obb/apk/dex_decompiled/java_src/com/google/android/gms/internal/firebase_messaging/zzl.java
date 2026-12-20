package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class zzl {
    private static final java.io.OutputStream zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzj
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzl->zza:java.io.OutputStream
        // invoke: com.google.android.gms.internal.firebase_messaging.zzj.<init>():void
    }
    public static zza(java.io.InputStream, long):java.io.InputStream {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.firebase_messaging.zzk
        // invoke: com.google.android.gms.internal.firebase_messaging.zzk.<init>(java.io.InputStream, long):void
    }
    public static zzb(java.io.InputStream):byte[] {
        // registers=10, insnsUnits=92, instructions=52, tries=0
        // const-string: "input is too large to fit in a byte array"
        // type-ref: java.util.ArrayDeque
        // type-ref: byte[]
        // type-ref: java.lang.OutOfMemoryError
        // invoke: java.util.ArrayDeque.<init>(int):void
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzl.zzc(java.util.Queue, int):byte[]
        // invoke: java.io.InputStream.read():int
        // invoke: com.google.android.gms.internal.firebase_messaging.zzl.zzc(java.util.Queue, int):byte[]
        // invoke: java.lang.OutOfMemoryError.<init>(java.lang.String):void
    }
    private static zzc(java.util.Queue, int):byte[] {
        // registers=8, insnsUnits=25, instructions=15, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
