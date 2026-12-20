package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbra extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final boolean zza;
    public final java.lang.String zzb;
    public final int zzc;
    public final byte[] zzd;
    public final java.lang.String[] zze;
    public final java.lang.String[] zzf;
    public final boolean zzg;
    public final long zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbrb
        // field-ref: com.google.android.gms.internal.ads.zzbra->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbrb.<init>():void
    }
    <init>(boolean, java.lang.String, int, byte[], java.lang.String[], java.lang.String[], boolean, long):void {
        // registers=10, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbra->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzbra->zze:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzf:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzh:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=58, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbra->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzbra->zze:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzf:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbra->zzh:long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
