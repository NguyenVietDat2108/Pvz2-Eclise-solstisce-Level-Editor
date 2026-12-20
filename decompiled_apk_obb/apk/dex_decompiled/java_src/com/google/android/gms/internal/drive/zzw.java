package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzw extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzan;
    private final com.google.android.gms.drive.Contents zzdf;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzdn;
    private final java.lang.Integer zzdo;
    private final com.google.android.gms.drive.DriveId zzdp;
    private final boolean zzdq;
    private final int zzdr;
    private final int zzds;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzx
        // field-ref: com.google.android.gms.internal.drive.zzw->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzx.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, int, com.google.android.gms.drive.ExecutionOptions):void {
        // registers=15, insnsUnits=22, instructions=14, tries=0
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzm():boolean
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzl():java.lang.String
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzn():int
        // invoke: com.google.android.gms.internal.drive.zzw.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, com.google.android.gms.drive.Contents, int, boolean, java.lang.String, int, int):void
    }
    <init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, com.google.android.gms.drive.Contents, int, boolean, java.lang.String, int, int):void {
        // registers=11, insnsUnits=69, instructions=36, tries=0
        // const-string: "inconsistent contents reference"
        // const-string: "Need a valid contents"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdp:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdn:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdf:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdo:java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzw->zzan:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdr:int
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdq:boolean
        // field-ref: com.google.android.gms.internal.drive.zzw->zzds:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.drive.Contents.getRequestId():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=59, instructions=29, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdp:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdn:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdf:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdo:java.lang.Integer
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdq:boolean
        // field-ref: com.google.android.gms.internal.drive.zzw->zzan:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzw->zzdr:int
        // field-ref: com.google.android.gms.internal.drive.zzw->zzds:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIntegerObject(android.os.Parcel, int, java.lang.Integer, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
