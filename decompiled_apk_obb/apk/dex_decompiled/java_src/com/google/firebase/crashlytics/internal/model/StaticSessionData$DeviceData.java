package com.google.firebase.crashlytics.internal.model;
// SourceFile: StaticSessionData.java from classes2.dex
public abstract class StaticSessionData$DeviceData {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(int, java.lang.String, int, long, long, boolean, int, java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData {
        // registers=24, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_StaticSessionData_DeviceData.<init>(int, java.lang.String, int, long, long, boolean, int, java.lang.String, java.lang.String):void
    }
    public abstract arch():int {
    }
    public abstract availableProcessors():int {
    }
    public abstract diskSpace():long {
    }
    public abstract isEmulator():boolean {
    }
    public abstract manufacturer():java.lang.String {
    }
    public abstract model():java.lang.String {
    }
    public abstract modelClass():java.lang.String {
    }
    public abstract state():int {
    }
    public abstract totalRam():long {
    }
}
