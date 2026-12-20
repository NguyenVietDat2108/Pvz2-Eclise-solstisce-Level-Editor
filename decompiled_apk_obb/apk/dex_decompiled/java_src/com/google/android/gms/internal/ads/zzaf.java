package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public class zzaf extends com.google.android.gms.internal.ads.zzz {
    public final com.google.android.gms.internal.ads.zzac zza;
    public java.nio.ByteBuffer zzb;
    public boolean zzc;
    public long zzd;
    public java.nio.ByteBuffer zze;
    private final int zzf;

    public <init>(int, int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzac
        // field-ref: com.google.android.gms.internal.ads.zzaf->zza:com.google.android.gms.internal.ads.zzac
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzf:int
        // invoke: com.google.android.gms.internal.ads.zzz.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzac.<init>():void
    }
    private final zzl(int):java.nio.ByteBuffer {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzae
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: com.google.android.gms.internal.ads.zzae.<init>(int, int):void
    }
    public zza():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzaf->zze:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzc:boolean
        // invoke: com.google.android.gms.internal.ads.zzz.zza():void
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
    }
    public final zzi(int):void {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzaf.zzl(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzaf.zzl(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
    }
    public final zzj():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzz.zzh(int):boolean
    }
    public final zzk():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaf->zzb:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzaf->zze:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
    }
}
