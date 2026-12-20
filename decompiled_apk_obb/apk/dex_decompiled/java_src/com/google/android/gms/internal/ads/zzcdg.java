package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzcdg extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final java.lang.String zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcdh
        // field-ref: com.google.android.gms.internal.ads.zzcdg->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzcdh.<init>():void
    }
    public <init>(com.google.android.gms.ads.rewarded.ServerSideVerificationOptions):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.ads.rewarded.ServerSideVerificationOptions.getUserId():java.lang.String
        // invoke: com.google.android.gms.ads.rewarded.ServerSideVerificationOptions.getCustomData():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcdg.<init>(java.lang.String, java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdg->zzb:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcdg->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcdg->zzb:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
