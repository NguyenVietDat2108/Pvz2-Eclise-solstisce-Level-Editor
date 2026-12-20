package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport.java from classes2.dex
final class AutoValue_CrashlyticsReport extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
    private final java.lang.String buildVersion;
    private final java.lang.String displayVersion;
    private final java.lang.String gmpAppId;
    private final java.lang.String installationUuid;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload ndkPayload;
    private final int platform;
    private final java.lang.String sdkVersion;
    private final com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session session;

    private <init>(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):void {
        // registers=9, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.<init>():void
    }
    <init>(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$1):void {
        // registers=10, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport.<init>(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=125, instructions=67, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // type-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSdkVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getGmpAppId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getPlatform():int
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getInstallationUuid():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getBuildVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getDisplayVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getBuildVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->buildVersion:java.lang.String
    }
    public getDisplayVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->displayVersion:java.lang.String
    }
    public getGmpAppId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->gmpAppId:java.lang.String
    }
    public getInstallationUuid():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->installationUuid:java.lang.String
    }
    public getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
    }
    public getPlatform():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->platform:int
    }
    public getSdkVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->sdkVersion:java.lang.String
    }
    public getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
    public hashCode():int {
        // registers=5, insnsUnits=78, instructions=45, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    protected toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$1):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=95, instructions=39, tries=0
        // const-string: "CrashlyticsReport{sdkVersion="
        // const-string: ", gmpAppId="
        // const-string: ", platform="
        // const-string: ", installationUuid="
        // const-string: ", buildVersion="
        // const-string: ", displayVersion="
        // const-string: ", session="
        // const-string: ", ndkPayload="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->platform:int
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
