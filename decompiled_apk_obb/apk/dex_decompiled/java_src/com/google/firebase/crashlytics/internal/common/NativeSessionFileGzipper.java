package com.google.firebase.crashlytics.internal.common;
// SourceFile: NativeSessionFileGzipper.java from classes2.dex
class NativeSessionFileGzipper {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static gzipInputStream(java.io.InputStream, java.io.File):void {
        // registers=6, insnsUnits=46, instructions=26, tries=2
        // type-ref: byte[]
        // type-ref: java.util.zip.GZIPOutputStream
        // type-ref: java.io.FileOutputStream
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.util.zip.GZIPOutputStream.write(byte[], int, int):void
        // invoke: java.util.zip.GZIPOutputStream.finish():void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeQuietly(java.io.Closeable):void
    }
    static processNativeSessions(java.io.File, java.util.List):void {
        // registers=5, insnsUnits=46, instructions=24, tries=2
        // type-ref: com.google.firebase.crashlytics.internal.common.NativeSessionFile
        // type-ref: java.io.File
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.NativeSessionFile.getStream():java.io.InputStream
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.firebase.crashlytics.internal.common.NativeSessionFile.getReportsEndpointFilename():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.NativeSessionFileGzipper.gzipInputStream(java.io.InputStream, java.io.File):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeQuietly(java.io.Closeable):void
    }
}
