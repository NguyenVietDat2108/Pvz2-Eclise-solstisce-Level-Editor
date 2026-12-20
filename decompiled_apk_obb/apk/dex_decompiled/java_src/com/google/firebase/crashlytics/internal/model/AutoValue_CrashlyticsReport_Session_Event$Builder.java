package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Event.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Event$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application app;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device device;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log log;
    private java.lang.Long timestamp;
    private java.lang.String type;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->timestamp:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getType():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event.getLog():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event {
        // registers=11, insnsUnits=137, instructions=62, tries=0
        // const-string: ""
        // const-string: " timestamp"
        // const-string: " type"
        // const-string: " app"
        // const-string: " device"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->timestamp:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->timestamp:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->type:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event.<init>(long, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null app"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Application
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null device"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Device
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setLog(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->log:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Log
    }
    public setTimestamp(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->timestamp:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setType(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Event$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null type"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Event$Builder->type:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
