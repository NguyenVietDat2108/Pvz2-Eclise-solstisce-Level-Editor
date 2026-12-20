package com.google.firebase.crashlytics.internal.common;
// SourceFile: FileBackedNativeSessionFile.java from classes2.dex
class FileBackedNativeSessionFile implements com.google.firebase.crashlytics.internal.common.NativeSessionFile {
    private final java.lang.String dataTransportFilename;
    private final java.io.File file;
    private final java.lang.String reportsEndpointFilename;

    <init>(java.lang.String, java.lang.String, java.io.File):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->dataTransportFilename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->reportsEndpointFilename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->file:java.io.File
        // invoke: java.lang.Object.<init>():void
    }
    private asGzippedBytes():byte[] {
        // registers=8, insnsUnits=96, instructions=49, tries=15
        // type-ref: byte[]
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.util.zip.GZIPOutputStream
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.getStream():java.io.InputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.util.zip.GZIPOutputStream.write(byte[], int, int):void
        // invoke: java.util.zip.GZIPOutputStream.finish():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    public asFilePayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->dataTransportFilename:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.asGzippedBytes():byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.setContents(byte[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.setFilename(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
    }
    public getReportsEndpointFilename():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->reportsEndpointFilename:java.lang.String
    }
    public getStream():java.io.InputStream {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // type-ref: java.io.FileInputStream
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->file:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->file:java.io.File
        // field-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile->file:java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isFile():boolean
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
    }
}
