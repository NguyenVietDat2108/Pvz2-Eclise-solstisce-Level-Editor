package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzgkh implements com.google.android.gms.internal.ads.zzxp {
    private static final com.google.android.gms.internal.ads.zzgks zza;
    protected final java.lang.String zzb;
    boolean zzc;
    boolean zzd;
    long zze;
    long zzf;
    com.google.android.gms.internal.ads.zzgkm zzg;
    private com.google.android.gms.internal.ads.zzxq zzh;
    private java.nio.ByteBuffer zzi;
    private java.nio.ByteBuffer zzj;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgkh
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zza:com.google.android.gms.internal.ads.zzgks
        // invoke: com.google.android.gms.internal.ads.zzgks.zzb(java.lang.Class):com.google.android.gms.internal.ads.zzgks
    }
    protected <init>(java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzj:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzc:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private final zzd():void {
        // registers=6, insnsUnits=60, instructions=35, tries=4
        // const-string: "mem mapping "
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zza:com.google.android.gms.internal.ads.zzgks
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzg:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzd:boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgks.zza(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgkm.zze(long, long):java.nio.ByteBuffer
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public final zza(com.google.android.gms.internal.ads.zzxq):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzh:com.google.android.gms.internal.ads.zzxq
    }
    public final zzb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzb:java.lang.String
    }
    public final zzc(com.google.android.gms.internal.ads.zzgkm, java.nio.ByteBuffer, long, com.google.android.gms.internal.ads.zzxm):void {
        // registers=8, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzg:com.google.android.gms.internal.ads.zzgkm
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzc:boolean
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzc():long
        // invoke: com.google.android.gms.internal.ads.zzgkm.zzd(long):void
        // invoke: com.google.android.gms.internal.ads.zzgkh.zzg():void
    }
    protected abstract zzf(java.nio.ByteBuffer):void {
    }
    public final zzg():void {
        // registers=5, insnsUnits=64, instructions=35, tries=1
        // const-string: "parsing details of "
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zza:com.google.android.gms.internal.ads.zzgks
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzi:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzj:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzgkh->zzi:java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzgkh.zzd():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgks.zza(java.lang.String):void
        // invoke: java.nio.ByteBuffer.rewind():java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzgkh.zzf(java.nio.ByteBuffer):void
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
    }
}
