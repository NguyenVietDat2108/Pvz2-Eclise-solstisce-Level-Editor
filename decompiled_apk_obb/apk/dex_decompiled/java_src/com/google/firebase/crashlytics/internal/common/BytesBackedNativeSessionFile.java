package com.google.firebase.crashlytics.internal.common;
// SourceFile: BytesBackedNativeSessionFile.java from classes2.dex
class BytesBackedNativeSessionFile implements com.google.firebase.crashlytics.internal.common.NativeSessionFile {
    private final byte[] bytes;
    private final java.lang.String dataTransportFilename;
    private final java.lang.String reportsEndpointFilename;

    <init>(java.lang.String, java.lang.String, byte[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->dataTransportFilename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->reportsEndpointFilename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->bytes:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    private asGzippedBytes():byte[] {
        // registers=5, insnsUnits=58, instructions=30, tries=9
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.util.zip.GZIPOutputStream
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->bytes:byte[]
        // invoke: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile.isEmpty():boolean
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.util.zip.GZIPOutputStream.write(byte[]):void
        // invoke: java.util.zip.GZIPOutputStream.finish():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
        // invoke: java.io.ByteArrayOutputStream.close():void
        // invoke: java.lang.Throwable.addSuppressed(java.lang.Throwable):void
    }
    private isEmpty():boolean {
        // registers=2, insnsUnits=12, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->bytes:byte[]
    }
    public asFilePayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->dataTransportFilename:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile.asGzippedBytes():byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.setContents(byte[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.setFilename(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
    }
    public getReportsEndpointFilename():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->reportsEndpointFilename:java.lang.String
    }
    public getStream():java.io.InputStream {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // field-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile->bytes:byte[]
        // invoke: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile.isEmpty():boolean
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
    }
}
