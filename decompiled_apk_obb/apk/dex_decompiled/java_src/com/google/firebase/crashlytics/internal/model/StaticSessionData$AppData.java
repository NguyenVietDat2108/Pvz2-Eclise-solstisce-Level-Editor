package com.google.firebase.crashlytics.internal.model;
// SourceFile: StaticSessionData.java from classes2.dex
public abstract class StaticSessionData$AppData {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData {
        // registers=16, insnsUnits=14, instructions=11, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_AppData.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):void
    }
    public abstract appIdentifier():java.lang.String {
    }
    public abstract deliveryMechanism():int {
    }
    public abstract developmentPlatform():java.lang.String {
    }
    public abstract developmentPlatformVersion():java.lang.String {
    }
    public abstract installUuid():java.lang.String {
    }
    public abstract versionCode():java.lang.String {
    }
    public abstract versionName():java.lang.String {
    }
}
