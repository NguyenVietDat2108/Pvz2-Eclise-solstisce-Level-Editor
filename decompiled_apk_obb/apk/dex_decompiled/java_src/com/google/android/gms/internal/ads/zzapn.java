package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzapn {
    private static final byte[] zza;
    private final com.google.android.gms.internal.ads.zzatz zzb;
    private final long zzc;
    private long zzd;
    private byte[] zze;
    private int zzf;
    private int zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zza:byte[]
    }
    public <init>(com.google.android.gms.internal.ads.zzatz, long, long):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzb:com.google.android.gms.internal.ads.zzatz
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    private final zzj(int):int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzl(int):void
    }
    private final zzk(byte[], int, int):int {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzapn.zzl(int):void
    }
    private final zzl(int):void {
        // registers=7, insnsUnits=29, instructions=18, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private final zzm(byte[], int, int, int, boolean):int {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // type-ref: java.io.EOFException
        // type-ref: java.lang.InterruptedException
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzb:com.google.android.gms.internal.ads.zzatz
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.google.android.gms.internal.ads.zzatz.zzb(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.InterruptedException.<init>():void
    }
    private final zzn(int):void {
        // registers=6, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzd:long
    }
    public final zza(byte[], int, int):int {
        // registers=11, insnsUnits=20, instructions=13, tries=0
        // invoke: com.google.android.gms.internal.ads.zzapn.zzk(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzm(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzn(int):void
    }
    public final zzb(byte[], int, int, boolean):boolean {
        // registers=12, insnsUnits=29, instructions=20, tries=0
        // invoke: com.google.android.gms.internal.ads.zzapn.zzk(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzm(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzn(int):void
    }
    public final zzc(int):int {
        // registers=9, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zzapn.zzj(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzm(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzn(int):void
    }
    public final zzd(int, boolean):boolean {
        // registers=9, insnsUnits=35, instructions=22, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zzapn.zzj(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzm(byte[], int, int, int, boolean):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzn(int):void
    }
    public final zze(byte[], int, int, boolean):boolean {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzf(int, boolean):boolean
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public final zzf(int, boolean):boolean {
        // registers=9, insnsUnits=70, instructions=43, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzg:int
        // invoke: com.google.android.gms.internal.ads.zzave.zzf(int, int, int):int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzapn.zzm(byte[], int, int, int, boolean):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public final zzg():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzf:int
    }
    public final zzh():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzd:long
    }
    public final zzi():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapn->zzc:long
    }
}
