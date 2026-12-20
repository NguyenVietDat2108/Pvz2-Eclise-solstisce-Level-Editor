package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Application_Organization.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Application_Organization$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder {
    private java.lang.String clsId;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$Builder->clsId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization.getClsId():java.lang.String
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: ""
        // const-string: " clsId"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$Builder->clsId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$Builder->clsId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization.<init>(java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setClsId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null clsId"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application_Organization$Builder->clsId:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
