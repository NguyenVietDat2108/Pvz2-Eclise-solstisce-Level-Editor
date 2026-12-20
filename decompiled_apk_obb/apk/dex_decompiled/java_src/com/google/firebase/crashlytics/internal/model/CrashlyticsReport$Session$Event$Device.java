package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Event$Device {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event_Device$Builder.<init>():void
    }
    public abstract getBatteryLevel():java.lang.Double {
    }
    public abstract getBatteryVelocity():int {
    }
    public abstract getDiskUsed():long {
    }
    public abstract getOrientation():int {
    }
    public abstract getRamUsed():long {
    }
    public abstract isProximityOn():boolean {
    }
}
