package com.google.firebase.crashlytics.internal.model;
// SourceFile: StaticSessionData.java from classes2.dex
public abstract class StaticSessionData {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData, com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData, com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData):com.google.firebase.crashlytics.internal.model.StaticSessionData {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData.<init>(com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData, com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData, com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData):void
    }
    public abstract appData():com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData {
    }
    public abstract deviceData():com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData {
    }
    public abstract osData():com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData {
    }
}
