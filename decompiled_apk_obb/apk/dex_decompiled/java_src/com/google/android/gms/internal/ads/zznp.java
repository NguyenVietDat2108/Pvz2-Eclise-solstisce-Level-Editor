package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zznp implements com.google.android.gms.internal.ads.zznv {
    private final byte[] zza;
    private final com.google.android.gms.internal.ads.zzah zzb;
    private final long zzc;
    private long zzd;
    private byte[] zze;
    private int zzf;
    private int zzg;

    public <init>(com.google.android.gms.internal.ads.zzah, long, long):void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zzb:com.google.android.gms.internal.ads.zzah
        // field-ref: com.google.android.gms.internal.ads.zznp->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zznp->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zza:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    private final zzp(int):void {
        // registers=5, insnsUnits=28, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzx(int, int, int):int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
    }
    private final zzq(int):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzs(int):void
    }
    private final zzr(byte[], int, int):int {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zznp.zzs(int):void
    }
    private final zzs(int):void {
        // registers=7, insnsUnits=29, instructions=18, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private final zzt(byte[], int, int, int, boolean):int {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.io.EOFException
        // type-ref: java.io.InterruptedIOException
        // field-ref: com.google.android.gms.internal.ads.zznp->zzb:com.google.android.gms.internal.ads.zzah
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.google.android.gms.internal.ads.zzah.zzg(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.io.InterruptedIOException.<init>():void
    }
    private final zzu(int):void {
        // registers=6, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zznp->zzd:long
    }
    public final zza(byte[], int, int, boolean):boolean {
        // registers=12, insnsUnits=29, instructions=20, tries=0
        // invoke: com.google.android.gms.internal.ads.zznp.zzr(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzt(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzu(int):void
    }
    public final zzb(byte[], int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zznp.zza(byte[], int, int, boolean):boolean
    }
    public final zzc(int):int {
        // registers=9, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzq(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzt(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzu(int):void
    }
    public final zzd(int, boolean):boolean {
        // registers=9, insnsUnits=35, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzq(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzt(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzu(int):void
    }
    public final zze(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zznp.zzd(int, boolean):boolean
    }
    public final zzf(byte[], int, int):int {
        // registers=11, insnsUnits=47, instructions=28, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // invoke: com.google.android.gms.internal.ads.zznp.zzp(int):void
        // invoke: com.google.android.gms.internal.ads.zznp.zzt(byte[], int, int, int, boolean):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final zzg(byte[], int, int):int {
        // registers=11, insnsUnits=20, instructions=13, tries=0
        // invoke: com.google.android.gms.internal.ads.zznp.zzr(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzt(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zznp.zzu(int):void
    }
    public final zzh(byte[], int, int, boolean):boolean {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // invoke: com.google.android.gms.internal.ads.zznp.zzj(int, boolean):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final zzi(byte[], int, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
    }
    public final zzj(int, boolean):boolean {
        // registers=10, insnsUnits=40, instructions=26, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
        // invoke: com.google.android.gms.internal.ads.zznp.zzp(int):void
        // invoke: com.google.android.gms.internal.ads.zznp.zzt(byte[], int, int, int, boolean):int
    }
    public final zzk(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zznp.zzj(int, boolean):boolean
    }
    public final zzl():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
    }
    public final zzm():long {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zznp->zzf:int
    }
    public final zzn():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzd:long
    }
    public final zzo():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zznp->zzc:long
    }
}
