package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_FilesPayload.java from classes2.dex
final class AutoValue_CrashlyticsReport_FilesPayload extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload {
    private final com.google.firebase.crashlytics.internal.model.ImmutableList files;
    private final java.lang.String orgId;

    private <init>(com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->orgId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.<init>():void
    }
    <init>(com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload.<init>(com.google.firebase.crashlytics.internal.model.ImmutableList, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=48, instructions=28, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->orgId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.getFiles():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.getOrgId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.getOrgId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getFiles():com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->files:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public getOrgId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->orgId:java.lang.String
    }
    public hashCode():int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->orgId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$1):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "FilesPayload{files="
        // const-string: ", orgId="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->files:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload->orgId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
