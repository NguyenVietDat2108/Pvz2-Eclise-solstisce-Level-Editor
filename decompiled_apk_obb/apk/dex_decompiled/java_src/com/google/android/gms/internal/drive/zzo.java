package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzo extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.Contents zzdf;
    private final int zzdh;
    private final java.lang.Boolean zzdj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzp
        // field-ref: com.google.android.gms.internal.drive.zzo->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzp.<init>():void
    }
    public <init>(int, boolean):void {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.drive.zzo.<init>(com.google.android.gms.drive.Contents, java.lang.Boolean, int):void
    }
    public <init>(com.google.android.gms.drive.Contents, java.lang.Boolean, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzo->zzdf:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzo->zzdj:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzo->zzdh:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzo->zzdf:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzo->zzdj:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.drive.zzo->zzdh:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBooleanObject(android.os.Parcel, int, java.lang.Boolean, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
