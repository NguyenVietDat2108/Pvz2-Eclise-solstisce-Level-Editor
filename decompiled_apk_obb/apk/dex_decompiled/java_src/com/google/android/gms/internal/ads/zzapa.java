package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzapa implements com.google.android.gms.internal.ads.zzaob {
    private int zzb;
    private int zzc;
    private com.google.android.gms.internal.ads.zzaoz zzd;
    private float zze;
    private float zzf;
    private java.nio.ByteBuffer zzg;
    private java.nio.ShortBuffer zzh;
    private java.nio.ByteBuffer zzi;
    private long zzj;
    private long zzk;
    private boolean zzl;

    public <init>():void {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zze:float
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzf:float
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzh:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzi:java.nio.ByteBuffer
        // invoke: java.lang.Object.<init>():void
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
    }
    public final zza(int, int, int):boolean {
        // registers=5, insnsUnits=25, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaoa
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
        // invoke: com.google.android.gms.internal.ads.zzaoa.<init>(int, int, int):void
    }
    public final zzb():boolean {
        // registers=4, insnsUnits=32, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zze:float
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzf:float
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
    }
    public final zzc():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
    }
    public final zzd():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zze(java.nio.ByteBuffer):void {
        // registers=8, insnsUnits=108, instructions=55, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzh:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzh:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzh:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzi:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzaoz.zzc(java.nio.ShortBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzaoz.zzf():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: java.nio.ShortBuffer.clear():java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzaoz.zzd(java.nio.ShortBuffer):void
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
    }
    public final zzf():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzl:boolean
        // invoke: com.google.android.gms.internal.ads.zzaoz.zze():void
    }
    public final zzg():java.nio.ByteBuffer {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzi:java.nio.ByteBuffer
    }
    public final zzh():boolean {
        // registers=4, insnsUnits=20, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // invoke: com.google.android.gms.internal.ads.zzaoz.zzf():int
    }
    public final zzi():void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zze:float
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzf:float
        // field-ref: com.google.android.gms.internal.ads.zzapa->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzl:boolean
        // invoke: com.google.android.gms.internal.ads.zzaoz.<init>(int, int):void
        // invoke: com.google.android.gms.internal.ads.zzaoz.zza(float):void
        // invoke: com.google.android.gms.internal.ads.zzaoz.zzb(float):void
    }
    public final zzj():void {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzd:com.google.android.gms.internal.ads.zzaoz
        // field-ref: com.google.android.gms.internal.ads.zzapa->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzg:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzh:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzj:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzk:long
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzl:boolean
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
    }
    public final zzk(float):float {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zze:float
        // invoke: com.google.android.gms.internal.ads.zzave.zzg(float, float, float):float
    }
    public final zzl(float):float {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzf:float
        // invoke: com.google.android.gms.internal.ads.zzave.zzg(float, float, float):float
    }
    public final zzm():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzj:long
    }
    public final zzn():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapa->zzk:long
    }
}
