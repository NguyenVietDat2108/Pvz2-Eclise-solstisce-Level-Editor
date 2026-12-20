package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzc {
    public static final com.google.android.gms.internal.ads.zzadw zzh;
    public final long zza;
    public final int zzb;
    public final android.net.Uri[] zzc;
    public final int[] zzd;
    public final long[] zze;
    public final long zzf;
    public final boolean zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzb->zza:com.google.android.gms.internal.ads.zzadw
        // field-ref: com.google.android.gms.internal.ads.zzc->zzh:com.google.android.gms.internal.ads.zzadw
    }
    public <init>(long):void {
        // registers=13, insnsUnits=18, instructions=11, tries=0
        // type-ref: int[]
        // type-ref: android.net.Uri[]
        // type-ref: long[]
        // invoke: com.google.android.gms.internal.ads.zzc.<init>(long, int, int[], android.net.Uri[], long[], long, boolean):void
    }
    private <init>(long, int, int[], android.net.Uri[], long[], long, boolean):void {
        // registers=10, insnsUnits=31, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzc->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzc->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzc:android.net.Uri[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zze:long[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzc->zzg:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=58, instructions=32, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzc
        // field-ref: com.google.android.gms.internal.ads.zzc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzc->zzc:android.net.Uri[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzc:android.net.Uri[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zze:long[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zze:long[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
        // invoke: java.util.Arrays.equals(long[], long[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzc->zzc:android.net.Uri[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zze:long[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
        // invoke: java.util.Arrays.hashCode(int[]):int
        // invoke: java.util.Arrays.hashCode(long[]):int
    }
    public final zza(int):int {
        // registers=5, insnsUnits=18, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzc->zzd:int[]
    }
    public final zzb(int):com.google.android.gms.internal.ads.zzc {
        // registers=15, insnsUnits=56, instructions=29, tries=0
        // type-ref: android.net.Uri[]
        // type-ref: com.google.android.gms.internal.ads.zzc
        // field-ref: com.google.android.gms.internal.ads.zzc->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zze:long[]
        // field-ref: com.google.android.gms.internal.ads.zzc->zzc:android.net.Uri[]
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.Arrays.copyOf(int[], int):int[]
        // invoke: java.util.Arrays.fill(int[], int, int, int):void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
        // invoke: java.util.Arrays.fill(long[], int, int, long):void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzc.<init>(long, int, int[], android.net.Uri[], long[], long, boolean):void
    }
}
