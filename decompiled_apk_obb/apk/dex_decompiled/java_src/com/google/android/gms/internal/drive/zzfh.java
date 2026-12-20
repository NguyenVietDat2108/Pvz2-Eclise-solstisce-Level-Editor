package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzfh extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final com.google.android.gms.drive.Contents zzes;
    final boolean zzhv;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzfi
        // field-ref: com.google.android.gms.internal.drive.zzfh->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzfi.<init>():void
    }
    public <init>(com.google.android.gms.drive.Contents, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzhv:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzhv:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzar():com.google.android.gms.drive.Contents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzes:com.google.android.gms.drive.Contents
    }
}
