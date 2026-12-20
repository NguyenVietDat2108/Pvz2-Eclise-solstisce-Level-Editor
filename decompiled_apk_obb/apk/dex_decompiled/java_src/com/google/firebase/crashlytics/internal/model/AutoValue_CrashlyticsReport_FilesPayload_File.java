package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_FilesPayload_File.java from classes2.dex
final class AutoValue_CrashlyticsReport_FilesPayload_File extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File {
    private final byte[] contents;
    private final java.lang.String filename;

    private <init>(java.lang.String, byte[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->filename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->contents:byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File.<init>():void
    }
    <init>(java.lang.String, byte[], com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File.<init>(java.lang.String, byte[]):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=48, instructions=28, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->filename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->contents:byte[]
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->contents:byte[]
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File.getFilename():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$File.getContents():byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public getContents():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->contents:byte[]
    }
    public getFilename():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->filename:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->filename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->contents:byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "File{filename="
        // const-string: ", contents="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->filename:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload_File->contents:byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
