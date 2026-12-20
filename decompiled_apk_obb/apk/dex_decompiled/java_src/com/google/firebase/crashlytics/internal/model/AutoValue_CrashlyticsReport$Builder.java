package com.google.firebase.crashlytics.internal.model;
// SourceFile: AutoValue_CrashlyticsReport.java from classes2.dex
final class AutoValue_CrashlyticsReport$Builder extends com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    private java.lang.String buildVersion;
    private java.lang.String displayVersion;
    private java.lang.String gmpAppId;
    private java.lang.String installationUuid;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload ndkPayload;
    private java.lang.Integer platform;
    private java.lang.String sdkVersion;
    private com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session session;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.<init>():void
    }
    private <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):void {
        // registers=3, insnsUnits=56, instructions=28, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->platform:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSdkVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getGmpAppId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getPlatform():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getInstallationUuid():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getBuildVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getDisplayVersion():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
    }
    <init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder.<init>(com.google.firebase.crashlytics.internal.model.CrashlyticsReport):void
    }
    public build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=13, insnsUnits=185, instructions=83, tries=0
        // const-string: ""
        // const-string: " sdkVersion"
        // const-string: " gmpAppId"
        // const-string: " platform"
        // const-string: " installationUuid"
        // const-string: " buildVersion"
        // const-string: " displayVersion"
        // const-string: "Missing required properties:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->platform:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->sdkVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->gmpAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->platform:java.lang.Integer
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->installationUuid:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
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
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport.<init>(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session, com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload, com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$1):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setBuildVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null buildVersion"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->buildVersion:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setDisplayVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null displayVersion"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->displayVersion:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setGmpAppId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null gmpAppId"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->gmpAppId:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setInstallationUuid(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null installationUuid"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->installationUuid:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->ndkPayload:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
    }
    public setPlatform(int):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->platform:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public setSdkVersion(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null sdkVersion"
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->sdkVersion:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder->session:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
    }
}
