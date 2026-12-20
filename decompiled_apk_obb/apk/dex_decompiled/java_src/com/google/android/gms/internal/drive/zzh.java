package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzh extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int status;
    final int zzct;
    final long zzcw;
    final long zzcx;
    final com.google.android.gms.drive.DriveId zzk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzi
        // field-ref: com.google.android.gms.internal.drive.zzh->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzi.<init>():void
    }
    public <init>(int, com.google.android.gms.drive.DriveId, int, long, long):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzh->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzh->status:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcw:long
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcx:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=60, instructions=33, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzh
        // field-ref: com.google.android.gms.internal.drive.zzh->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzh->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzh->status:int
        // field-ref: com.google.android.gms.internal.drive.zzh->status:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcw:long
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcw:long
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcx:long
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcx:long
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=49, instructions=28, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzh->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzh->status:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcw:long
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcx:long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzh->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzh->status:int
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcw:long
        // field-ref: com.google.android.gms.internal.drive.zzh->zzcx:long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
