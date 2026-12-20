package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzakb extends com.google.android.gms.internal.ads.zzajx {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final int zzb;
    public final int zzc;
    public final int[] zzd;
    public final int[] zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaka
        // field-ref: com.google.android.gms.internal.ads.zzakb->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzaka.<init>():void
    }
    public <init>(int, int, int, int[], int[]):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // const-string: "MLLT"
        // field-ref: com.google.android.gms.internal.ads.zzakb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zze:int[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // const-string: "MLLT"
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zze:int[]
        // invoke: com.google.android.gms.internal.ads.zzajx.<init>(java.lang.String):void
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.createIntArray():int[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
        // invoke: android.os.Parcel.createIntArray():int[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=60, instructions=33, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzakb
        // field-ref: com.google.android.gms.internal.ads.zzakb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zze:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zze:int[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
        // invoke: java.util.Arrays.equals(int[], int[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zze:int[]
        // invoke: java.util.Arrays.hashCode(int[]):int
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=26, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzakb->zzd:int[]
        // field-ref: com.google.android.gms.internal.ads.zzakb->zze:int[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
    }
}
