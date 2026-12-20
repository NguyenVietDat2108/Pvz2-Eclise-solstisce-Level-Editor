package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
    }
    public abstract setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setCrashed(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setEndedAt(java.lang.Long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setGenerator(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setGeneratorType(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public setIdentifierFromUtf8Bytes(byte[]):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.access$000():java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
    }
    public abstract setOs(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setStartedAt(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    public abstract setUser(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
}
