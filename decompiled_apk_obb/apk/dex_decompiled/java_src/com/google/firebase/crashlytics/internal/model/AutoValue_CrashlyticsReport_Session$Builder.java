package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application app;
    private java.lang.Boolean crashed;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device device;
    private java.lang.Long endedAt;
    private com.google.firebase.crashlytics.internal.model.ImmutableList events;
    private java.lang.String generator;
    private java.lang.Integer generatorType;
    private java.lang.String identifier;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem os;
    private java.lang.Long startedAt;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User user;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):void {
        // registers=4, insnsUnits=82, instructions=41, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->startedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->endedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->crashed:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->events:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generatorType:java.lang.Integer
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getGenerator():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getStartedAt():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getEndedAt():java.lang.Long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.isCrashed():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getUser():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getOs():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getEvents():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getGeneratorType():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=18, insnsUnits=202, instructions=91, tries=0
        // const-string: ""
        // const-string: " generator"
        // const-string: " identifier"
        // const-string: " startedAt"
        // const-string: " crashed"
        // const-string: " app"
        // const-string: " generatorType"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->startedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->crashed:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generatorType:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->startedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->endedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->crashed:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->events:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generatorType:java.lang.Integer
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
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session.<init>(java.lang.String, java.lang.String, long, java.lang.Long, boolean, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device, com.google.firebase.crashlytics.internal.model.ImmutableList, int, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null app"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setCrashed(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->crashed:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public setDevice(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
    }
    public setEndedAt(java.lang.Long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->endedAt:java.lang.Long
    }
    public setEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->events:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public setGenerator(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null generator"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generator:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setGeneratorType(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->generatorType:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null identifier"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->identifier:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setOs(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
    }
    public setStartedAt(long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->startedAt:java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public setUser(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
    }
}
