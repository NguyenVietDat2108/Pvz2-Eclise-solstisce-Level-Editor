package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzbw extends com.google.android.gms.internal.games.zzb implements com.google.android.gms.games.internal.zzbt {
    <init>(android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "com.google.android.gms.games.internal.IGamesService"
        // invoke: com.google.android.gms.internal.games.zzb.<init>(android.os.IBinder, java.lang.String):void
    }
    public final getConnectionHint():android.os.Bundle {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.os.Bundle->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, byte[], java.lang.String, java.lang.String):int {
        // registers=6, insnsUnits=30, instructions=13, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(int, int, boolean):android.content.Intent {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(int, byte[], int, java.lang.String):android.content.Intent {
        // registers=6, insnsUnits=34, instructions=15, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(com.google.android.gms.games.PlayerEntity):android.content.Intent {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(com.google.android.gms.games.multiplayer.realtime.RoomEntity, int):android.content.Intent {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(java.lang.String, boolean, boolean, int):android.content.Intent {
        // registers=6, insnsUnits=34, instructions=15, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(int[]):android.content.Intent {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zza(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(android.os.IBinder, android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.drive.Contents):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, int, int, int):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, int, int, java.lang.String[], android.os.Bundle):void {
        // registers=7, insnsUnits=25, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, int, boolean, boolean):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, int, int[]):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, android.os.Bundle, int, int):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, android.os.IBinder, int, java.lang.String[], android.os.Bundle, boolean, long):void {
        // registers=9, insnsUnits=32, instructions=13, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, android.os.IBinder, java.lang.String, boolean, long):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, int, int, int, boolean):void {
        // registers=8, insnsUnits=28, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, int, android.os.IBinder, android.os.Bundle):void {
        // registers=7, insnsUnits=25, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, int, boolean, boolean):void {
        // registers=7, insnsUnits=25, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, long, java.lang.String):void {
        // registers=7, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, android.os.IBinder, android.os.Bundle):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity, com.google.android.gms.drive.Contents):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String, int, int):void {
        // registers=6, insnsUnits=26, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity, com.google.android.gms.drive.Contents):void {
        // registers=7, insnsUnits=25, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, boolean):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, boolean, int):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, byte[], java.lang.String, com.google.android.gms.games.multiplayer.ParticipantResult[]):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeTypedArray(android.os.Parcelable[], int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String, byte[], com.google.android.gms.games.multiplayer.ParticipantResult[]):void {
        // registers=6, insnsUnits=23, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeTypedArray(android.os.Parcelable[], int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, boolean, java.lang.String[]):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, int[], int, boolean):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeIntArray(int[]):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String[]):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbp, java.lang.String[], boolean):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(com.google.android.gms.games.internal.zzbr, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(java.lang.String, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(java.lang.String, android.os.IBinder, android.os.Bundle):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zza(java.lang.String, com.google.android.gms.games.internal.zzbp):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzau():java.lang.String {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzb(byte[], java.lang.String, java.lang.String[]):int {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzb(java.lang.String, int, int):android.content.Intent {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzb(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, int, int, int, boolean):void {
        // registers=8, insnsUnits=28, instructions=11, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, int, android.os.IBinder, android.os.Bundle):void {
        // registers=7, insnsUnits=25, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, android.os.IBinder, android.os.Bundle):void {
        // registers=6, insnsUnits=22, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String, boolean):void {
        // registers=5, insnsUnits=19, instructions=8, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(com.google.android.gms.games.internal.zzbp, java.lang.String[]):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeStringArray(java.lang.String[]):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzb(java.lang.String, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzba():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbc():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbd():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbe():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbl():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbn():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbp():int {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbr():java.lang.String {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbt():int {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbv():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbw():int {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzbx():int {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzby():int {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzc(int, int, boolean):android.content.Intent {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzc(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzc(com.google.android.gms.games.internal.zzbp):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzc(com.google.android.gms.games.internal.zzbp, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzc(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzc(com.google.android.gms.games.internal.zzbp, boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzca():int {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readInt():int
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzce():boolean {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel):boolean
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzci():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzck():java.lang.String {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzcl():com.google.android.gms.common.data.DataHolder {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataHolder->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzcm():com.google.android.gms.common.data.DataHolder {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.common.data.DataHolder->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzcn():android.content.Intent {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzd(java.lang.String):android.content.Intent {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.content.Intent
        // field-ref: android.content.Intent->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zza(int, android.os.Parcel):android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: android.os.Parcel.recycle():void
    }
    public final zzd(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzd(com.google.android.gms.games.internal.zzbp):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzd(com.google.android.gms.games.internal.zzbp, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzd(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzd(com.google.android.gms.games.internal.zzbp, boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzd(java.lang.String, int):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zze(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zze(com.google.android.gms.games.internal.zzbp, long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zze(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zze(com.google.android.gms.games.internal.zzbp, boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzf(long):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeLong(long):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzf(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzf(com.google.android.gms.games.internal.zzbp, boolean):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: com.google.android.gms.internal.games.zzd.writeBoolean(android.os.Parcel, boolean):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzf(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzg(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzh(com.google.android.gms.games.internal.zzbp, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: com.google.android.gms.internal.games.zzd.zza(android.os.Parcel, android.os.IInterface):void
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
    public final zzl(int):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.games.zzb.zza():android.os.Parcel
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: com.google.android.gms.internal.games.zzb.zzb(int, android.os.Parcel):void
    }
}
