package com.google.android.gms.drive;
// from classes.dex
public class DriveId extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int RESOURCE_TYPE_FILE;
    public static final int RESOURCE_TYPE_FOLDER;
    public static final int RESOURCE_TYPE_UNKNOWN;
    private final java.lang.String zzad;
    private final long zzae;
    private final int zzaf;
    private java.lang.String zzag;
    private final long zzf;
    private java.lang.String zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.zzk
        // field-ref: com.google.android.gms.drive.DriveId->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.zzk.<init>():void
    }
    public <init>(java.lang.String, long, long, int):void {
        // registers=11, insnsUnits=41, instructions=22, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.drive.DriveId->zzh:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzag:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
    }
    public static decodeFromString(java.lang.String):com.google.android.gms.drive.DriveId {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // const-string: "DriveId:"
        // const-string: "Invalid DriveId: "
        // type-ref: java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: com.google.android.gms.drive.DriveId.zza(byte[]):com.google.android.gms.drive.DriveId
    }
    public static zza(java.lang.String):com.google.android.gms.drive.DriveId {
        // registers=9, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.drive.DriveId.<init>(java.lang.String, long, long, int):void
    }
    private static zza(byte[]):com.google.android.gms.drive.DriveId {
        // registers=9, insnsUnits=52, instructions=28, tries=1
        // const-string: ""
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.drive.zzjx.zzcj():com.google.android.gms.internal.drive.zzjx
        // invoke: com.google.android.gms.internal.drive.zzfb.zza(byte[], com.google.android.gms.internal.drive.zzjx):com.google.android.gms.internal.drive.zzfb
        // invoke: com.google.android.gms.internal.drive.zzfb.getResourceId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.drive.zzfb.getResourceId():java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzfb.zzal():long
        // invoke: com.google.android.gms.internal.drive.zzfb.zzam():long
        // invoke: com.google.android.gms.internal.drive.zzfb.getResourceType():int
        // invoke: com.google.android.gms.drive.DriveId.<init>(java.lang.String, long, long, int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public asDriveFile():com.google.android.gms.drive.DriveFile {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "This DriveId corresponds to a folder. Call asDriveFolder instead."
        // type-ref: com.google.android.gms.internal.drive.zzbn
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
        // invoke: com.google.android.gms.internal.drive.zzbn.<init>(com.google.android.gms.drive.DriveId):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public asDriveFolder():com.google.android.gms.drive.DriveFolder {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "This DriveId corresponds to a file. Call asDriveFile instead."
        // type-ref: com.google.android.gms.internal.drive.zzbs
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
        // invoke: com.google.android.gms.internal.drive.zzbs.<init>(com.google.android.gms.drive.DriveId):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public asDriveResource():com.google.android.gms.drive.DriveResource {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdp
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
        // invoke: com.google.android.gms.drive.DriveId.asDriveFolder():com.google.android.gms.drive.DriveFolder
        // invoke: com.google.android.gms.drive.DriveId.asDriveFile():com.google.android.gms.drive.DriveFile
        // invoke: com.google.android.gms.internal.drive.zzdp.<init>(com.google.android.gms.drive.DriveId):void
    }
    public final encodeToString():java.lang.String {
        // registers=4, insnsUnits=86, instructions=44, tries=0
        // const-string: ""
        // const-string: "DriveId:"
        // type-ref: com.google.android.gms.internal.drive.zzkk
        // type-ref: com.google.android.gms.internal.drive.zzfb
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzh:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
        // field-ref: com.google.android.gms.drive.DriveId->zzh:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzh:java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzfb.zzan():com.google.android.gms.internal.drive.zzfb$zza
        // invoke: com.google.android.gms.internal.drive.zzfb$zza.zzm(int):com.google.android.gms.internal.drive.zzfb$zza
        // invoke: com.google.android.gms.internal.drive.zzfb$zza.zze(java.lang.String):com.google.android.gms.internal.drive.zzfb$zza
        // invoke: com.google.android.gms.internal.drive.zzfb$zza.zzg(long):com.google.android.gms.internal.drive.zzfb$zza
        // invoke: com.google.android.gms.internal.drive.zzfb$zza.zzh(long):com.google.android.gms.internal.drive.zzfb$zza
        // invoke: com.google.android.gms.internal.drive.zzfb$zza.zzn(int):com.google.android.gms.internal.drive.zzfb$zza
        // invoke: com.google.android.gms.internal.drive.zzkk$zza.zzdf():com.google.android.gms.internal.drive.zzlq
        // invoke: com.google.android.gms.internal.drive.zzit.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=10, insnsUnits=78, instructions=44, tries=0
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getResourceId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
    }
    public getResourceType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
    }
    public hashCode():int {
        // registers=6, insnsUnits=57, instructions=30, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.hashCode():int
    }
    public final toInvariantString():java.lang.String {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzkk
        // type-ref: com.google.android.gms.internal.drive.zzfd
        // field-ref: com.google.android.gms.drive.DriveId->zzag:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzag:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzag:java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzfd.zzap():com.google.android.gms.internal.drive.zzfd$zza
        // invoke: com.google.android.gms.internal.drive.zzfd$zza.zzi(long):com.google.android.gms.internal.drive.zzfd$zza
        // invoke: com.google.android.gms.internal.drive.zzfd$zza.zzj(long):com.google.android.gms.internal.drive.zzfd$zza
        // invoke: com.google.android.gms.internal.drive.zzkk$zza.zzdf():com.google.android.gms.internal.drive.zzlq
        // invoke: com.google.android.gms.internal.drive.zzit.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.DriveId.encodeToString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.drive.DriveId->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.DriveId->zzae:long
        // field-ref: com.google.android.gms.drive.DriveId->zzf:long
        // field-ref: com.google.android.gms.drive.DriveId->zzaf:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
