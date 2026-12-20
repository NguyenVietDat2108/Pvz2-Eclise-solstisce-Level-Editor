package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzbqy extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final java.lang.String[] zzb;
    public final java.lang.String[] zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbqz
        // field-ref: com.google.android.gms.internal.ads.zzbqy->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbqz.<init>():void
    }
    <init>(java.lang.String, java.lang.String[], java.lang.String[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqy->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbqy->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbqy->zzc:java.lang.String[]
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbqy->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbqy->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzbqy->zzc:java.lang.String[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
