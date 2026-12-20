package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzr extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int mode;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzs
        // field-ref: com.google.android.gms.internal.drive.zzr->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzs.<init>():void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "Cannot create a new read-only contents!"
        // field-ref: com.google.android.gms.internal.drive.zzr->mode:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzr->mode:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
