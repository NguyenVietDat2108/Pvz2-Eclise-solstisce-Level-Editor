package com.google.firebase.crashlytics.internal.common;
// SourceFile: AutoValue_CrashlyticsReportWithSessionId.java from classes2.dex
final class AutoValue_CrashlyticsReportWithSessionId extends com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId {
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport report;
    private final java.io.File reportFile;
    private final java.lang.String sessionId;

    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, java.lang.String, java.io.File):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "Null report"
        // const-string: "Null sessionId"
        // const-string: "Null reportFile"
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->report:com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->sessionId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->reportFile:java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=51, instructions=29, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->report:com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->sessionId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->reportFile:java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.getReport():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.getSessionId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId.getReportFile():java.io.File
        // invoke: java.io.File.equals(java.lang.Object):boolean
    }
    public getReport():com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->report:com.google.firebase.crashlytics.internal.model.CrashlyticsReport
    }
    public getReportFile():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->reportFile:java.io.File
    }
    public getSessionId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->sessionId:java.lang.String
    }
    public hashCode():int {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->report:com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->sessionId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->reportFile:java.io.File
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.io.File.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=45, instructions=19, tries=0
        // const-string: "CrashlyticsReportWithSessionId{report="
        // const-string: ", sessionId="
        // const-string: ", reportFile="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->report:com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->sessionId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId->reportFile:java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
