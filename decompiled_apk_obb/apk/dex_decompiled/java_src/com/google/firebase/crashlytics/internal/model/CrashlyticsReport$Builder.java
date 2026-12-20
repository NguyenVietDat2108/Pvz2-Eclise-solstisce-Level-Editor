package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
    }
    public abstract setBuildVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setGmpAppId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setPlatform(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setSdkVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public abstract setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
}
