package com.google.android.gms.drive.events;
// from classes.dex
public final class ChangeEvent extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.drive.events.ResourceEvent {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zzbu;
    private final com.google.android.gms.drive.DriveId zzk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.events.zza
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.events.zza.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzbu:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzk:com.google.android.gms.drive.DriveId
    }
    public final getType():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasBeenDeleted():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzbu:int
    }
    public final hasContentChanged():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzbu:int
    }
    public final hasMetadataChanged():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzbu:int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=26, instructions=15, tries=0
        // const-string: "ChangeEvent [id=%s,changeFlags=%x]"
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzbu:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.events.ChangeEvent->zzbu:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
