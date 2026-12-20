package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzj extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.events.zze zzbv;
    final int zzda;
    private final com.google.android.gms.drive.events.zzx zzdb;
    private final com.google.android.gms.drive.events.zzt zzdc;
    final com.google.android.gms.drive.DriveId zzk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzk
        // field-ref: com.google.android.gms.internal.drive.zzj->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzk.<init>():void
    }
    public <init>(int, com.google.android.gms.drive.DriveId):void {
        // registers=9, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzj.<init>(com.google.android.gms.drive.DriveId, int, com.google.android.gms.drive.events.zze, com.google.android.gms.drive.events.zzx, com.google.android.gms.drive.events.zzt):void
    }
    <init>(com.google.android.gms.drive.DriveId, int, com.google.android.gms.drive.events.zze, com.google.android.gms.drive.events.zzx, com.google.android.gms.drive.events.zzt):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzj->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzj->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzj->zzbv:com.google.android.gms.drive.events.zze
        // field-ref: com.google.android.gms.internal.drive.zzj->zzdb:com.google.android.gms.drive.events.zzx
        // field-ref: com.google.android.gms.internal.drive.zzj->zzdc:com.google.android.gms.drive.events.zzt
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzj->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzj->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzj->zzbv:com.google.android.gms.drive.events.zze
        // field-ref: com.google.android.gms.internal.drive.zzj->zzdb:com.google.android.gms.drive.events.zzx
        // field-ref: com.google.android.gms.internal.drive.zzj->zzdc:com.google.android.gms.drive.events.zzt
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
