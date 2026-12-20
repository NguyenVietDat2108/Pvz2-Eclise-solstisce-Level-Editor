package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class IOUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static closeQuietly(android.os.ParcelFileDescriptor):void {
        // registers=1, insnsUnits=6, instructions=3, tries=1
        // invoke: android.os.ParcelFileDescriptor.close():void
    }
    public static closeQuietly(java.io.Closeable):void {
        // registers=1, insnsUnits=6, instructions=3, tries=1
        // invoke: java.io.Closeable.close():void
    }
    public static copyStream(java.io.InputStream, java.io.OutputStream):long {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // invoke: com.google.android.gms.common.util.IOUtils.copyStream(java.io.InputStream, java.io.OutputStream, boolean, int):long
    }
    public static copyStream(java.io.InputStream, java.io.OutputStream, boolean, int):long {
        // registers=11, insnsUnits=40, instructions=23, tries=1
        // type-ref: byte[]
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
    public static isGzipByteBuffer(byte[]):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
    }
    public static readInputStreamFully(java.io.InputStream):byte[] {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.util.IOUtils.readInputStreamFully(java.io.InputStream, boolean):byte[]
    }
    public static readInputStreamFully(java.io.InputStream, boolean):byte[] {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.google.android.gms.common.util.IOUtils.copyStream(java.io.InputStream, java.io.OutputStream, boolean, int):long
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    public static toByteArray(java.io.InputStream):byte[] {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.io.OutputStream.write(byte[], int, int):void
    }
}
