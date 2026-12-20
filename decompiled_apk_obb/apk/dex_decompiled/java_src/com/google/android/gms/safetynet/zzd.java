package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class zzd extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final long zza;
    public final com.google.android.gms.safetynet.HarmfulAppsData[] zzb;
    public final int zzc;
    public final boolean zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.safetynet.zze
        // field-ref: com.google.android.gms.safetynet.zzd->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.safetynet.zze.<init>():void
    }
    public <init>(long, com.google.android.gms.safetynet.HarmfulAppsData[], int, boolean):void {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.safetynet.zzd->zza:long
        // field-ref: com.google.android.gms.safetynet.zzd->zzb:com.google.android.gms.safetynet.HarmfulAppsData[]
        // field-ref: com.google.android.gms.safetynet.zzd->zzd:boolean
        // field-ref: com.google.android.gms.safetynet.zzd->zzc:int
        // field-ref: com.google.android.gms.safetynet.zzd->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.safetynet.zzd->zza:long
        // field-ref: com.google.android.gms.safetynet.zzd->zzb:com.google.android.gms.safetynet.HarmfulAppsData[]
        // field-ref: com.google.android.gms.safetynet.zzd->zzc:int
        // field-ref: com.google.android.gms.safetynet.zzd->zzd:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedArray(android.os.Parcel, int, android.os.Parcelable[], int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
