package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public class ParentDriveIdSet extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final java.util.List zzjj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzn
        // field-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.metadata.internal.zzn.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet.<init>(java.util.List):void
    }
    <init>(java.util.List):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet->zzjj:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet->zzjj:java.util.List
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeTypedList(android.os.Parcel, int, java.util.List, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
