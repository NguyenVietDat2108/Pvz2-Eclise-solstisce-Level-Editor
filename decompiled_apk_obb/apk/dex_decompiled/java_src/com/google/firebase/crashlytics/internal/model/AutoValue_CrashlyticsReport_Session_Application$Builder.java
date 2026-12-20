package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Application.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Application$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
    private java.lang.String developmentPlatform;
    private java.lang.String developmentPlatformVersion;
    private java.lang.String displayVersion;
    private java.lang.String identifier;
    private java.lang.String installationUuid;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization organization;
    private java.lang.String version;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):void {
        // registers=3, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDisplayVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getInstallationUuid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatform():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatformVersion():java.lang.String
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
        // registers=12, insnsUnits=95, instructions=44, tries=0
        // const-string: ""
        // const-string: " identifier"
        // const-string: " version"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application.<init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setDevelopmentPlatform(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->developmentPlatform:java.lang.String
    }
    public setDevelopmentPlatformVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->developmentPlatformVersion:java.lang.String
    }
    public setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->displayVersion:java.lang.String
    }
    public setIdentifier(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null identifier"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->identifier:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->installationUuid:java.lang.String
    }
    public setOrganization(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
    }
    public setVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null version"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder->version:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
