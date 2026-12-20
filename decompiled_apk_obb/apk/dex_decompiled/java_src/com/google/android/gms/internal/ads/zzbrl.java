package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbrl extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final boolean zzb;
    public final int zzc;
    public final java.lang.String zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbrm
        // field-ref: com.google.android.gms.internal.ads.zzbrl->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbrm.<init>():void
    }
    public <init>(java.lang.String, boolean, int, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbrl->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
