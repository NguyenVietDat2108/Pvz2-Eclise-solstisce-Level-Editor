package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzm extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String zzan;
    private final boolean zzao;
    private final boolean zzat;
    private final com.google.android.gms.drive.DriveId zzdd;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzde;
    private final com.google.android.gms.drive.Contents zzdf;
    private final int zzdg;
    private final int zzdh;
    private final boolean zzdi;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzn
        // field-ref: com.google.android.gms.internal.drive.zzm->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzn.<init>():void
    }
    public <init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, boolean, com.google.android.gms.drive.zzn):void {
        // registers=16, insnsUnits=26, instructions=16, tries=0
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzm():boolean
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzl():java.lang.String
        // invoke: com.google.android.gms.drive.ExecutionOptions.zzn():int
        // invoke: com.google.android.gms.drive.zzn.zzp():boolean
        // invoke: com.google.android.gms.internal.drive.zzm.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, com.google.android.gms.drive.Contents, boolean, java.lang.String, int, int, boolean, boolean):void
    }
    <init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, com.google.android.gms.drive.Contents, boolean, java.lang.String, int, int, boolean, boolean):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzm->zzde:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdf:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzm->zzao:boolean
        // field-ref: com.google.android.gms.internal.drive.zzm->zzan:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdg:int
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdh:int
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdi:boolean
        // field-ref: com.google.android.gms.internal.drive.zzm->zzat:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=66, instructions=32, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdd:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzm->zzde:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdf:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzm->zzao:boolean
        // field-ref: com.google.android.gms.internal.drive.zzm->zzan:java.lang.String
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdg:int
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdh:int
        // field-ref: com.google.android.gms.internal.drive.zzm->zzdi:boolean
        // field-ref: com.google.android.gms.internal.drive.zzm->zzat:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
