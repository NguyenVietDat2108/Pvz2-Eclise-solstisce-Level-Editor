package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class zzq extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final java.lang.String zzad;
    final long zzae;
    final int zzaf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzr
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.metadata.internal.zzr.<init>():void
    }
    public <init>(java.lang.String, long, int):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzae:long
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzaf:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzae:long
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzaf:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
