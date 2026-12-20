package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzvb implements com.google.android.gms.internal.ads.zzvc {
    private final java.nio.ByteBuffer zza;

    public <init>(java.nio.ByteBuffer):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvb->zza:java.nio.ByteBuffer
        // invoke: java.lang.Object.<init>():void
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
    }
    public final zza():long {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvb->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
    }
    public final zzb(java.security.MessageDigest[], long, int):void {
        // registers=7, insnsUnits=44, instructions=27, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzvb->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzvb->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzvb->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzvb->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.security.MessageDigest.update(java.nio.ByteBuffer):void
    }
}
