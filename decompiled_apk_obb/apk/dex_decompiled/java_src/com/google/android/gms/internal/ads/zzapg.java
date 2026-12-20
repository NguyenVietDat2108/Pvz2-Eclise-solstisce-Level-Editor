package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzapg extends com.google.android.gms.internal.ads.zzapb {
    public final com.google.android.gms.internal.ads.zzape zza;
    public java.nio.ByteBuffer zzb;
    public long zzc;

    public <init>(int):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzape
        // field-ref: com.google.android.gms.internal.ads.zzapg->zza:com.google.android.gms.internal.ads.zzape
        // invoke: com.google.android.gms.internal.ads.zzapb.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzape.<init>():void
    }
    private final zzj(int):java.nio.ByteBuffer {
        // registers=6, insnsUnits=48, instructions=22, tries=0
        // const-string: "Buffer too small ("
        // const-string: " < "
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zza():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzapb.zza():void
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
    }
    public final zzh(int):void {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapg->zzb:java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzapg.zzj(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzapg.zzj(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
    }
    public final zzi():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzapb.zzg(int):boolean
    }
}
