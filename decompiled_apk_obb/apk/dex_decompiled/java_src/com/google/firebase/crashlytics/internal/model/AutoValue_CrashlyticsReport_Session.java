package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application app;
    private final boolean crashed;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device device;
    private final java.lang.Long endedAt;
    private final com.google.firebase.crashlytics.internal.model.ImmutableList events;
    private final java.lang.String generator;
    private final int generatorType;
    private final java.lang.String identifier;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem os;
    private final long startedAt;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User user;

    private <init>(java.lang.String, java.lang.String, long, java.lang.Long, boolean, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device, com.google.firebase.crashlytics.internal.model.ImmutableList, int):void {
        // registers=13, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->startedAt:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->endedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->crashed:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->events:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generatorType:int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.<init>():void
    }
    <init>(java.lang.String, java.lang.String, long, java.lang.Long, boolean, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device, com.google.firebase.crashlytics.internal.model.ImmutableList, int, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$1):void {
        // registers=14, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session.<init>(java.lang.String, java.lang.String, long, java.lang.Long, boolean, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device, com.google.firebase.crashlytics.internal.model.ImmutableList, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=182, instructions=97, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->startedAt:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->endedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->crashed:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->events:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generatorType:int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getGenerator():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getIdentifier():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getStartedAt():long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getEndedAt():java.lang.Long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getEndedAt():java.lang.Long
        // invoke: java.lang.Long.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.isCrashed():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getUser():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getUser():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getOs():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getOs():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getEvents():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getEvents():com.google.firebase.crashlytics.internal.model.ImmutableList
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getGeneratorType():int
    }
    public getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
    }
    public getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
    }
    public getEndedAt():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->endedAt:java.lang.Long
    }
    public getEvents():com.google.firebase.crashlytics.internal.model.ImmutableList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->events:com.google.firebase.crashlytics.internal.model.ImmutableList
    }
    public getGenerator():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generator:java.lang.String
    }
    public getGeneratorType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generatorType:int
    }
    public getIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->identifier:java.lang.String
    }
    public getOs():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
    }
    public getStartedAt():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->startedAt:long
    }
    public getUser():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
    }
    public hashCode():int {
        // registers=7, insnsUnits=122, instructions=73, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->startedAt:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->endedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->crashed:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->events:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generatorType:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Long.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.firebase.crashlytics.internal.model.ImmutableList.hashCode():int
    }
    public isCrashed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->crashed:boolean
    }
    public toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$1):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=125, instructions=51, tries=0
        // const-string: "Session{generator="
        // const-string: ", identifier="
        // const-string: ", startedAt="
        // const-string: ", endedAt="
        // const-string: ", crashed="
        // const-string: ", app="
        // const-string: ", user="
        // const-string: ", os="
        // const-string: ", device="
        // const-string: ", events="
        // const-string: ", generatorType="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generator:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->startedAt:long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->endedAt:java.lang.Long
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->crashed:boolean
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->app:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->user:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->os:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->device:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->events:com.google.firebase.crashlytics.internal.model.ImmutableList
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session->generatorType:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
