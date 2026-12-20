package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzcax extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final boolean zza;
    public final java.util.List zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcay
        // field-ref: com.google.android.gms.internal.ads.zzcax->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzcay.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzcax.<init>(boolean, java.util.List):void
    }
    public <init>(boolean, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcax->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcax->zzb:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcax->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcax->zzb:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
