package com.google.android.gms.appset;
// SourceFile: com.google.android.gms:play-services-appset@@16.0.0 from classes.dex
public final class zzc extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zza;
    private final int zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.appset.zzd
        // field-ref: com.google.android.gms.appset.zzc->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.appset.zzd.<init>():void
    }
    public <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.appset.zzc->zza:java.lang.String
        // field-ref: com.google.android.gms.appset.zzc->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.appset.zzc->zza:java.lang.String
        // field-ref: com.google.android.gms.appset.zzc->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.appset.zzc->zzb:int
    }
    public final zzb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.appset.zzc->zza:java.lang.String
    }
}
