package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport_Session_Application.java from classes2.dex
final class AutoValue_CrashlyticsReport_Session_Application extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
    private final java.lang.String developmentPlatform;
    private final java.lang.String developmentPlatformVersion;
    private final java.lang.String displayVersion;
    private final java.lang.String identifier;
    private final java.lang.String installationUuid;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization organization;
    private final java.lang.String version;

    private <init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.<init>():void
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$1):void {
        // registers=9, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application.<init>(java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization, java.lang.String, java.lang.String, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=144, instructions=78, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getIdentifier():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDisplayVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDisplayVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getInstallationUuid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getInstallationUuid():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatform():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatform():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatformVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getDevelopmentPlatformVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getDevelopmentPlatform():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatform:java.lang.String
    }
    public getDevelopmentPlatformVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatformVersion:java.lang.String
    }
    public getDisplayVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->displayVersion:java.lang.String
    }
    public getIdentifier():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->identifier:java.lang.String
    }
    public getInstallationUuid():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->installationUuid:java.lang.String
    }
    public getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->version:java.lang.String
    }
    public hashCode():int {
        // registers=5, insnsUnits=85, instructions=51, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    protected toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$1):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=85, instructions=35, tries=0
        // const-string: "Application{identifier="
        // const-string: ", version="
        // const-string: ", displayVersion="
        // const-string: ", organization="
        // const-string: ", installationUuid="
        // const-string: ", developmentPlatform="
        // const-string: ", developmentPlatformVersion="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->identifier:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->version:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->organization:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application->developmentPlatformVersion:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
