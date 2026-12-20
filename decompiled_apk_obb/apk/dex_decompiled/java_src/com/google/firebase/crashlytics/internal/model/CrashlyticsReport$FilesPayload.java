package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$FilesPayload {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_FilesPayload$Builder.<init>():void
    }
    public abstract getFiles():com.google.firebase.crashlytics.internal.model.ImmutableList {
    }
    public abstract getOrgId():java.lang.String {
    }
    abstract toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder {
    }
}
