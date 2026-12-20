package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzek extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.DriveId zzdd;
    private final boolean zzha;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzel
        // field-ref: com.google.android.gms.internal.drive.zzek->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzel.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzek->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzek->zzha:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzek->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzek->zzha:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
