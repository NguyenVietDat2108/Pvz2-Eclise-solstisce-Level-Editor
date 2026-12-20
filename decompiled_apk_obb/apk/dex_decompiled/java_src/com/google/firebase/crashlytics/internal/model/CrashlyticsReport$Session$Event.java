package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Event {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder.<init>():void
    }
    public abstract getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
    }
    public abstract getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device {
    }
    public abstract getLog():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log {
    }
    public abstract getTimestamp():long {
    }
    public abstract getType():java.lang.String {
    }
    public abstract toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    }
}
