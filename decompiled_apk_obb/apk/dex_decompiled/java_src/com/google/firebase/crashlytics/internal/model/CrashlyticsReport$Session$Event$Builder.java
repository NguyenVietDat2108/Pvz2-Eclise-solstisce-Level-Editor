package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Event$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
    }
    public abstract setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    }
    public abstract setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    }
    public abstract setLog(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    }
    public abstract setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    }
    public abstract setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    }
}
