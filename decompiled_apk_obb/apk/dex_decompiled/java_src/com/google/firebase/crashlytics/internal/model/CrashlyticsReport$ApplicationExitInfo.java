package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$ApplicationExitInfo {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_ApplicationExitInfo$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_ApplicationExitInfo$Builder.<init>():void
    }
    public abstract getImportance():int {
    }
    public abstract getPid():int {
    }
    public abstract getProcessName():java.lang.String {
    }
    public abstract getPss():long {
    }
    public abstract getReasonCode():int {
    }
    public abstract getRss():long {
    }
    public abstract getTimestamp():long {
    }
    public abstract getTraceFile():java.lang.String {
    }
}
