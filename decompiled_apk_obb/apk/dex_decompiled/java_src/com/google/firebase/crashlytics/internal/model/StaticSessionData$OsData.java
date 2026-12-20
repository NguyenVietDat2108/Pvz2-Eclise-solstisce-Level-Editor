package com.google.firebase.crashlytics.internal.model;
// SourceFile: StaticSessionData.java from classes2.dex
public abstract class StaticSessionData$OsData {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.String, java.lang.String, boolean):com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_OsData.<init>(java.lang.String, java.lang.String, boolean):void
    }
    public abstract isRooted():boolean {
    }
    public abstract osCodeName():java.lang.String {
    }
    public abstract osRelease():java.lang.String {
    }
}
