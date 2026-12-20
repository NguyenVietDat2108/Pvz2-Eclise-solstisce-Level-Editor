package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzy extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzdn;
    private final com.google.android.gms.drive.DriveId zzdp;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzz
        // field-ref: com.google.android.gms.internal.drive.zzy->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzz.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzy->zzdp:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzy->zzdn:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzy->zzdp:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzy->zzdn:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
