package com.google.android.gms.internal.firebase_messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
final class zzk extends java.io.FilterInputStream {
    private long zza;
    private long zzb;

    <init>(java.io.InputStream, long):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zzb:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // invoke: java.io.FilterInputStream.<init>(java.io.InputStream):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final available():int {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // invoke: java.io.InputStream.available():int
        // invoke: java.lang.Math.min(long, long):long
    }
    public final mark(int):void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zzb:long
        // invoke: java.io.InputStream.mark(int):void
    }
    public final read():int {
        // registers=7, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // invoke: java.io.InputStream.read():int
    }
    public final read(byte[], int, int):int {
        // registers=10, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
    }
    public final reset():void {
        // registers=6, insnsUnits=47, instructions=26, tries=2
        // const-string: "Mark not set"
        // const-string: "Mark not supported"
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zzb:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zzb:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // invoke: java.io.InputStream.markSupported():boolean
        // invoke: java.io.InputStream.reset():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final skip(long):long {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->in:java.io.InputStream
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // field-ref: com.google.android.gms.internal.firebase_messaging.zzk->zza:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.skip(long):long
    }
}
