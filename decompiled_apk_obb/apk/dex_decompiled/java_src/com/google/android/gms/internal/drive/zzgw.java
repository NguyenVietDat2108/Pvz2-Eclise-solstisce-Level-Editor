package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzgw extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.DriveId zzis;
    private final java.util.List zzit;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzgx
        // field-ref: com.google.android.gms.internal.drive.zzgw->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzgx.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgw->zzis:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzgw->zzit:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzgw->zzis:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzgw->zzit:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
