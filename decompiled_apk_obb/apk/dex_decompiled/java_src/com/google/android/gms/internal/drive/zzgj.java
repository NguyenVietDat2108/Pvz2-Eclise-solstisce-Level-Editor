package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzgj extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int mode;
    private final com.google.android.gms.drive.DriveId zzdd;
    private final int zzip;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzgk
        // field-ref: com.google.android.gms.internal.drive.zzgj->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzgk.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgj->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzgj->mode:int
        // field-ref: com.google.android.gms.internal.drive.zzgj->zzip:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgj->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzgj->mode:int
        // field-ref: com.google.android.gms.internal.drive.zzgj->zzip:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
