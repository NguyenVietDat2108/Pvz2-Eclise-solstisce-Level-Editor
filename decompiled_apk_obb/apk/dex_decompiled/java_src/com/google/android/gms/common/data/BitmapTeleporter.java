package com.google.android.gms.common.data;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class BitmapTeleporter extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zaa;
    android.os.ParcelFileDescriptor zab;
    final int zac;
    private android.graphics.Bitmap zad;
    private boolean zae;
    private java.io.File zaf;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.data.zaa
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.data.zaa.<init>():void
    }
    <init>(int, android.os.ParcelFileDescriptor, int):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zaa:int
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zac:int
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zad:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zae:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(android.graphics.Bitmap):void {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zaa:int
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zac:int
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zad:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zae:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private static final zaa(java.io.Closeable):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "BitmapTeleporter"
        // const-string: "Could not close stream"
        // invoke: java.io.Closeable.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public get():android.graphics.Bitmap {
        // registers=6, insnsUnits=85, instructions=43, tries=2
        // const-string: "Could not read from parcel file descriptor"
        // type-ref: java.io.DataInputStream
        // type-ref: android.os.ParcelFileDescriptor$AutoCloseInputStream
        // type-ref: android.os.ParcelFileDescriptor
        // type-ref: byte[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zae:boolean
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zad:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zae:boolean
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zad:android.graphics.Bitmap
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.ParcelFileDescriptor$AutoCloseInputStream.<init>(android.os.ParcelFileDescriptor):void
        // invoke: java.io.DataInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.readUTF():java.lang.String
        // invoke: android.graphics.Bitmap$Config.valueOf(java.lang.String):android.graphics.Bitmap$Config
        // invoke: java.io.DataInputStream.read(byte[]):int
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.zaa(java.io.Closeable):void
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.copyPixelsFromBuffer(java.nio.Buffer):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.zaa(java.io.Closeable):void
    }
    public release():void {
        // registers=4, insnsUnits=25, instructions=13, tries=1
        // const-string: "BitmapTeleporter"
        // const-string: "Could not close PFD"
        // type-ref: android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zae:boolean
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.ParcelFileDescriptor.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public setTempDir(java.io.File):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Cannot set null temp directory"
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zaf:java.io.File
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=9, insnsUnits=178, instructions=88, tries=4
        // const-string: "teleporter"
        // const-string: ".tmp"
        // const-string: "Could not write into unlinked file"
        // const-string: "Temporary file is somehow already deleted"
        // const-string: "Could not create temporary file"
        // const-string: "setTempDir() must be called before writing this object to a parcel"
        // type-ref: android.graphics.Bitmap
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.DataOutputStream
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zad:android.graphics.Bitmap
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zaf:java.io.File
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zaa:int
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zac:int
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->zab:android.os.ParcelFileDescriptor
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.graphics.Bitmap.getRowBytes():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: android.graphics.Bitmap.copyPixelsToBuffer(java.nio.Buffer):void
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: android.os.ParcelFileDescriptor.open(java.io.File, int):android.os.ParcelFileDescriptor
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: android.graphics.Bitmap.getConfig():android.graphics.Bitmap$Config
        // invoke: android.graphics.Bitmap$Config.toString():java.lang.String
        // invoke: java.io.DataOutputStream.writeUTF(java.lang.String):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.zaa(java.io.Closeable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.zaa(java.io.Closeable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
