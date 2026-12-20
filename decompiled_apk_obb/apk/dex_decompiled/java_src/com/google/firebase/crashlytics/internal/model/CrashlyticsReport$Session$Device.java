package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Device {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Device$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Device$Builder.<init>():void
    }
    public abstract getArch():int {
    }
    public abstract getCores():int {
    }
    public abstract getDiskSpace():long {
    }
    public abstract getManufacturer():java.lang.String {
    }
    public abstract getModel():java.lang.String {
    }
    public abstract getModelClass():java.lang.String {
    }
    public abstract getRam():long {
    }
    public abstract getState():int {
    }
    public abstract isSimulator():boolean {
    }
}
