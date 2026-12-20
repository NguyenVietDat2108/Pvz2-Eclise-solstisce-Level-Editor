package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session$Builder.setCrashed(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
    }
    public abstract getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
    }
    public abstract getDevice():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Device {
    }
    public abstract getEndedAt():java.lang.Long {
    }
    public abstract getEvents():com.google.firebase.crashlytics.internal.model.ImmutableList {
    }
    public abstract getGenerator():java.lang.String {
    }
    public abstract getGeneratorType():int {
    }
    public abstract getIdentifier():java.lang.String {
    }
    public getIdentifierUtf8Bytes():byte[] {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.access$000():java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
    }
    public abstract getOs():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$OperatingSystem {
    }
    public abstract getStartedAt():long {
    }
    public abstract getUser():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User {
    }
    public abstract isCrashed():boolean {
    }
    public abstract toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder {
    }
    withEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
    withOrganizationId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.getApp():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.withOrganizationId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setApp(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
    withSessionEndFields(long, boolean, java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=6, insnsUnits=40, instructions=19, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setEndedAt(java.lang.Long):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setCrashed(boolean):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder.setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.setUser(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$User):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
}
