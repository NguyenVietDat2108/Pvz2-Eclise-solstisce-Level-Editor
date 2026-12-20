package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzbya extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final int zzb;
    public final int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbyb
        // field-ref: com.google.android.gms.internal.ads.zzbya->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbyb.<init>():void
    }
    <init>(int, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbya->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public static zza(com.google.android.gms.ads.mediation.VersionInfo):com.google.android.gms.internal.ads.zzbya {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbya
        // invoke: com.google.android.gms.ads.mediation.VersionInfo.getMajorVersion():int
        // invoke: com.google.android.gms.ads.mediation.VersionInfo.getMinorVersion():int
        // invoke: com.google.android.gms.ads.mediation.VersionInfo.getMicroVersion():int
        // invoke: com.google.android.gms.internal.ads.zzbya.<init>(int, int, int):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=31, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbya
        // type-ref: com.google.android.gms.internal.ads.zzbya
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zza:int
    }
    public final hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzbya->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzc:int
        // invoke: java.util.Arrays.hashCode(int[]):int
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=35, instructions=15, tries=0
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzbya->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzc:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbya->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbya->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
