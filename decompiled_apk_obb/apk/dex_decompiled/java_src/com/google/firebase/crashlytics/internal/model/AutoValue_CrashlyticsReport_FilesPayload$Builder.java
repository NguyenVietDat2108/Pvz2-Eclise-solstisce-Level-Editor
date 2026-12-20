package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_FilesPayload.java from classes2.dex
final class AutoValue_CrashlyticsReport_FilesPayload$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder {
    private com.google.firebase.crashlytics.internal.model.ImmutableList files;
    private java.lang.String orgId;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->orgId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.getFiles():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.getOrgId():java.lang.String
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload {
        // registers=5, insnsUnits=63, instructions=29, tries=0
        // const-string: ""
        // const-string: " files"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->orgId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload.<init>(com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setFiles(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null files"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setOrgId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder->orgId:java.lang.String
    }
}
