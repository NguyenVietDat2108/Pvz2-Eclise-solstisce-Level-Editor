package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjq extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final java.lang.String zzb;
    public final java.lang.String zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfjr
        // field-ref: com.google.android.gms.internal.ads.zzfjq->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzfjr.<init>():void
    }
    <init>(int, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfjq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfjq->zzc:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfjq.<init>(int, java.lang.String, java.lang.String):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzfjq->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfjq->zzc:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
