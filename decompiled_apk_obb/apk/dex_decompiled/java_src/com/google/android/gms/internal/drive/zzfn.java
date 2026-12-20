package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzfn extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    com.google.android.gms.drive.DriveId zzdd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzfo
        // field-ref: com.google.android.gms.internal.drive.zzfn->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzfo.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfn->zzdd:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfn->zzdd:com.google.android.gms.drive.DriveId
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfn->zzdd:com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
