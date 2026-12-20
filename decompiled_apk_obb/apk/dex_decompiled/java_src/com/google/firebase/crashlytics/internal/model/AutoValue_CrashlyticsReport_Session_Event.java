package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application app;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device device;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log log;
    private final long timestamp;
    private final java.lang.String type;

    private <init>(long, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.<init>():void
    }
    <init>(long, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$1):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event.<init>(long, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=82, instructions=45, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getTimestamp():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getLog():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getLog():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
    }
    public getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
    }
    public getLog():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
    }
    public getTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->timestamp:long
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->type:java.lang.String
    }
    public hashCode():int {
        // registers=5, insnsUnits=53, instructions=31, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$1):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=65, instructions=27, tries=0
        // const-string: "Event{timestamp="
        // const-string: ", type="
        // const-string: ", app="
        // const-string: ", device="
        // const-string: ", log="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
