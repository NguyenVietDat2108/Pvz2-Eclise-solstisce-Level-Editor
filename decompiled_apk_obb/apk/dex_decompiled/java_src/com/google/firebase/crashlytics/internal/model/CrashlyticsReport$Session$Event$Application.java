package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Event$Application {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Application$Builder.<init>():void
    }
    public abstract getBackground():java.lang.Boolean {
    }
    public abstract getCustomAttributes():com.google.firebase.crashlytics.internal.model.ImmutableList {
    }
    public abstract getExecution():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Execution {
    }
    public abstract getInternalKeys():com.google.firebase.crashlytics.internal.model.ImmutableList {
    }
    public abstract getUiOrientation():int {
    }
    public abstract toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application$Builder {
    }
}
