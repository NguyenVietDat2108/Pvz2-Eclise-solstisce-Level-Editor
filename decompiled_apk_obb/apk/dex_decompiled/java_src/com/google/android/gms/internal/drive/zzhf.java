package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzhf extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.DriveId zzdd;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzde;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzhg
        // field-ref: com.google.android.gms.internal.drive.zzhf->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzhg.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzhf->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzhf->zzde:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzhf->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzhf->zzde:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
