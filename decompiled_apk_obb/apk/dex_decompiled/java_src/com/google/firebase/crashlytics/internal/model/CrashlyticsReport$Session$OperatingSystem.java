package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$OperatingSystem {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_OperatingSystem$Builder.<init>():void
    }
    public abstract getBuildVersion():java.lang.String {
    }
    public abstract getPlatform():int {
    }
    public abstract getVersion():java.lang.String {
    }
    public abstract isJailbroken():boolean {
    }
}
