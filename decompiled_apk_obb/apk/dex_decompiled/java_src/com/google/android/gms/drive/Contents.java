package com.google.android.gms.drive;
// from classes.dex
public class Contents extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int mode;
    private final android.os.ParcelFileDescriptor zzi;
    final int zzj;
    private final com.google.android.gms.drive.DriveId zzk;
    private final boolean zzl;
    private final java.lang.String zzm;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.zzc
        // field-ref: com.google.android.gms.drive.Contents->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.zzc.<init>():void
    }
    public <init>(android.os.ParcelFileDescriptor, int, int, com.google.android.gms.drive.DriveId, boolean, java.lang.String):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.Contents->zzi:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.Contents->zzj:int
        // field-ref: com.google.android.gms.drive.Contents->mode:int
        // field-ref: com.google.android.gms.drive.Contents->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.Contents->zzl:boolean
        // field-ref: com.google.android.gms.drive.Contents->zzm:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final getDriveId():com.google.android.gms.drive.DriveId {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.Contents->zzk:com.google.android.gms.drive.DriveId
    }
    public final getInputStream():java.io.InputStream {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.io.FileInputStream
        // field-ref: com.google.android.gms.drive.Contents->zzi:android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
    }
    public final getMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.Contents->mode:int
    }
    public final getOutputStream():java.io.OutputStream {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.io.FileOutputStream
        // field-ref: com.google.android.gms.drive.Contents->zzi:android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileOutputStream.<init>(java.io.FileDescriptor):void
    }
    public getParcelFileDescriptor():android.os.ParcelFileDescriptor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.Contents->zzi:android.os.ParcelFileDescriptor
    }
    public final getRequestId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.Contents->zzj:int
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.android.gms.drive.Contents->zzi:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.drive.Contents->zzj:int
        // field-ref: com.google.android.gms.drive.Contents->mode:int
        // field-ref: com.google.android.gms.drive.Contents->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.Contents->zzl:boolean
        // field-ref: com.google.android.gms.drive.Contents->zzm:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzb():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.Contents->zzl:boolean
    }
}
