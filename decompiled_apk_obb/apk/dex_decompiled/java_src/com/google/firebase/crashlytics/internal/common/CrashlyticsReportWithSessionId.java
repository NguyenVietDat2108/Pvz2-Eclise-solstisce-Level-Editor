package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsReportWithSessionId.java from classes2.dex
public abstract class CrashlyticsReportWithSessionId {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, java.lang.String, java.io.File):com.google.firebase.crashlytics.internal.common.CrashlyticsReportWithSessionId {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId
        // invoke: com.google.firebase.crashlytics.internal.common.AutoValue_CrashlyticsReportWithSessionId.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, java.lang.String, java.io.File):void
    }
    public abstract getReport():com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
    }
    public abstract getReportFile():java.io.File {
    }
    public abstract getSessionId():java.lang.String {
    }
}
