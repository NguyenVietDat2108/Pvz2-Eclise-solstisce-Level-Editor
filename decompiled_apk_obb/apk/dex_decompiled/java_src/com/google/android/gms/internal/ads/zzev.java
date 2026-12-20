package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzev implements com.google.android.gms.internal.ads.zzde {
    private int zzb;
    private float zzc;
    private float zzd;
    private com.google.android.gms.internal.ads.zzdc zze;
    private com.google.android.gms.internal.ads.zzdc zzf;
    private com.google.android.gms.internal.ads.zzdc zzg;
    private com.google.android.gms.internal.ads.zzdc zzh;
    private boolean zzi;
    private com.google.android.gms.internal.ads.zzeu zzj;
    private java.nio.ByteBuffer zzk;
    private java.nio.ShortBuffer zzl;
    private java.nio.ByteBuffer zzm;
    private long zzn;
    private long zzo;
    private boolean zzp;

    public <init>():void {
        // registers=2, insnsUnits=43, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zze:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzf:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzg:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzh:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzl:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzm:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzb:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
    }
    public final zza(com.google.android.gms.internal.ads.zzdc):com.google.android.gms.internal.ads.zzdc {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzdc
        // type-ref: com.google.android.gms.internal.ads.zzdd
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zze:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzf:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzi:boolean
        // invoke: com.google.android.gms.internal.ads.zzdc.<init>(int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzdd.<init>(com.google.android.gms.internal.ads.zzdc):void
    }
    public final zzb():boolean {
        // registers=6, insnsUnits=50, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzf:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzf:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zze:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // invoke: java.lang.Math.abs(float):float
        // invoke: java.lang.Math.abs(float):float
    }
    public final zzc(java.nio.ByteBuffer):void {
        // registers=9, insnsUnits=38, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzn:long
        // invoke: java.nio.ByteBuffer.hasRemaining():boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzeu.zzb(java.nio.ShortBuffer):void
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
    }
    public final zzd():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zzp:boolean
        // invoke: com.google.android.gms.internal.ads.zzeu.zzd():void
    }
    public final zze():java.nio.ByteBuffer {
        // registers=7, insnsUnits=76, instructions=38, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzl:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzl:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzl:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzm:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzm:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzm:java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzeu.zzf():int
        // invoke: java.nio.ByteBuffer.capacity():int
        // invoke: java.nio.ByteBuffer.allocateDirect(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
        // invoke: java.nio.ByteBuffer.clear():java.nio.Buffer
        // invoke: java.nio.ShortBuffer.clear():java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzeu.zzc(java.nio.ShortBuffer):void
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
    }
    public final zzf():boolean {
        // registers=4, insnsUnits=20, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzp:boolean
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // invoke: com.google.android.gms.internal.ads.zzeu.zzf():int
    }
    public final zzg():void {
        // registers=9, insnsUnits=60, instructions=31, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zze:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzg:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzf:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzh:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzh:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzm:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzp:boolean
        // invoke: com.google.android.gms.internal.ads.zzev.zzb():boolean
        // invoke: com.google.android.gms.internal.ads.zzeu.<init>(int, int, float, float, int):void
        // invoke: com.google.android.gms.internal.ads.zzeu.zze():void
    }
    public final zzh():void {
        // registers=4, insnsUnits=54, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zze:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzf:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzg:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zza:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zzh:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzev->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzk:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzl:java.nio.ShortBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzm:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzev->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzp:boolean
        // invoke: java.nio.ByteBuffer.asShortBuffer():java.nio.ShortBuffer
    }
    public final zzi(float):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzi:boolean
    }
    public final zzj(float):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzd:float
        // field-ref: com.google.android.gms.internal.ads.zzev->zzi:boolean
    }
    public final zzk(long):long {
        // registers=18, insnsUnits=73, instructions=40, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzj:com.google.android.gms.internal.ads.zzeu
        // field-ref: com.google.android.gms.internal.ads.zzev->zzh:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzg:com.google.android.gms.internal.ads.zzdc
        // field-ref: com.google.android.gms.internal.ads.zzdc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzo:long
        // field-ref: com.google.android.gms.internal.ads.zzev->zzc:float
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzeu.zza():int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzH(long, long, long):long
        // invoke: com.google.android.gms.internal.ads.zzamq.zzH(long, long, long):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
}
