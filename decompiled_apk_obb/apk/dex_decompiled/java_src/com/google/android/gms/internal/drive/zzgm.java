package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzgm extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzba;
    private final java.lang.String[] zzbb;
    private final com.google.android.gms.drive.DriveId zzbd;
    private final com.google.android.gms.drive.query.internal.FilterHolder zzbe;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzgn
        // field-ref: com.google.android.gms.internal.drive.zzgm->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzgn.<init>():void
    }
    public <init>(java.lang.String, java.lang.String[], com.google.android.gms.drive.DriveId, com.google.android.gms.drive.query.internal.FilterHolder):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzba:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzbb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzbd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzbe:com.google.android.gms.drive.query.internal.FilterHolder
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzba:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzbb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzbd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzgm->zzbe:com.google.android.gms.drive.query.internal.FilterHolder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringArray(android.os.Parcel, int, java.lang.String[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
