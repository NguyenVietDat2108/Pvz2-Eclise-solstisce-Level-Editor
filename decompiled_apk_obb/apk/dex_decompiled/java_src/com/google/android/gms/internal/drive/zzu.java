package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzu extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzba;
    private final com.google.android.gms.drive.DriveId zzbd;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzdn;
    private final java.lang.Integer zzdo;
    private final int zzj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzv
        // field-ref: com.google.android.gms.internal.drive.zzu->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzv.<init>():void
    }
    public <init>(com.google.android.gms.drive.metadata.internal.MetadataBundle, int, java.lang.String, com.google.android.gms.drive.DriveId, java.lang.Integer):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzu->zzdn:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzu->zzj:int
        // field-ref: com.google.android.gms.internal.drive.zzu->zzba:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzu->zzbd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzu->zzdo:java.lang.Integer
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzu->zzdn:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzu->zzj:int
        // field-ref: com.google.android.gms.internal.drive.zzu->zzba:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzu->zzbd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzu->zzdo:java.lang.Integer
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIntegerObject(android.os.Parcel, int, java.lang.Integer, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
