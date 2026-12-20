package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzq extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean zza;
    private final java.lang.String zzb;
    private final int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.zzr
        // field-ref: com.google.android.gms.common.zzq->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.zzr.<init>():void
    }
    <init>(boolean, java.lang.String, int):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.zzq->zza:boolean
        // field-ref: com.google.android.gms.common.zzq->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.zzq->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.zzp.zza(int):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.common.zzq->zza:boolean
        // field-ref: com.google.android.gms.common.zzq->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.zzq->zzc:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.zzq->zza:boolean
    }
    public final zzb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.zzq->zzb:java.lang.String
    }
    public final zzc():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.zzq->zzc:int
        // invoke: com.google.android.gms.common.zzp.zza(int):int
    }
}
