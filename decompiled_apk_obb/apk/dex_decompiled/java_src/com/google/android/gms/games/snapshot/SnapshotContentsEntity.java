package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class SnapshotContentsEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.snapshot.SnapshotContents {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.lang.Object zzrp;
    private com.google.android.gms.drive.Contents zzrq;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.games.snapshot.zza
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrp:java.lang.Object
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.games.snapshot.zza.<init>():void
    }
    public <init>(com.google.android.gms.drive.Contents):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    private final zza(int, byte[], int, int, boolean):boolean {
        // registers=12, insnsUnits=71, instructions=39, tries=3
        // const-string: "Must provide a previously opened SnapshotContents"
        // const-string: "SnapshotContentsEntity"
        // const-string: "Failed to write snapshot data"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.BufferedOutputStream
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrp:java.lang.Object
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.isClosed():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.Contents.getParcelFileDescriptor():android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileOutputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.FileOutputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.position(long):java.nio.channels.FileChannel
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.nio.channels.FileChannel.truncate(long):java.nio.channels.FileChannel
        // invoke: java.io.OutputStream.flush():void
        // invoke: com.google.android.gms.games.internal.zzbe.i(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public final close():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
    }
    public final getParcelFileDescriptor():android.os.ParcelFileDescriptor {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Cannot mutate closed contents!"
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.isClosed():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.Contents.getParcelFileDescriptor():android.os.ParcelFileDescriptor
    }
    public final isClosed():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
    }
    public final modifyBytes(int, byte[], int, int):boolean {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.zza(int, byte[], int, int, boolean):boolean
    }
    public final readFully():byte[] {
        // registers=7, insnsUnits=69, instructions=36, tries=3
        // const-string: "Must provide a previously opened Snapshot"
        // const-string: "SnapshotContentsEntity"
        // const-string: "Failed to read snapshot data"
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.BufferedInputStream
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrp:java.lang.Object
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.isClosed():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.drive.Contents.getParcelFileDescriptor():android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: java.io.BufferedInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.position(long):java.nio.channels.FileChannel
        // invoke: com.google.android.gms.common.util.IOUtils.readInputStreamFully(java.io.InputStream, boolean):byte[]
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.position(long):java.nio.channels.FileChannel
        // invoke: com.google.android.gms.games.internal.zzbe.w(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public final writeBytes(byte[]):boolean {
        // registers=8, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.zza(int, byte[], int, int, boolean):boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzds():com.google.android.gms.drive.Contents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity->zzrq:com.google.android.gms.drive.Contents
    }
}
