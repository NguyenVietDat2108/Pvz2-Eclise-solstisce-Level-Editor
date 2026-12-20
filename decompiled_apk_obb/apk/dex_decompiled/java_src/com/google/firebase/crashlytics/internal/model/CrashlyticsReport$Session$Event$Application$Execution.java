package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Event$Application$Execution {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application_Execution$Builder.<init>():void
    }
    public abstract getAppExitInfo():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$ApplicationExitInfo {
    }
    public abstract getBinaries():com.google.firebase.crashlytics.internal.model.ImmutableList {
    }
    public abstract getException():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Exception {
    }
    public abstract getSignal():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution$Signal {
    }
    public abstract getThreads():com.google.firebase.crashlytics.internal.model.ImmutableList {
    }
}
