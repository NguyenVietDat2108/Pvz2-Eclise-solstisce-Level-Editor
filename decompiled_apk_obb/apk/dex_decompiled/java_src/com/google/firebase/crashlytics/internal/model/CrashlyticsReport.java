package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport {
    private static final java.nio.charset.Charset UTF_8;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTF-8"
        // field-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport->UTF_8:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():java.nio.charset.Charset {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport->UTF_8:java.nio.charset.Charset
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport$Builder.<init>():void
    }
    public abstract getBuildVersion():java.lang.String {
    }
    public abstract getDisplayVersion():java.lang.String {
    }
    public abstract getGmpAppId():java.lang.String {
    }
    public abstract getInstallationUuid():java.lang.String {
    }
    public abstract getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload {
    }
    public abstract getPlatform():int {
    }
    public abstract getSdkVersion():java.lang.String {
    }
    public abstract getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session {
    }
    public getType():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type->JAVA:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type
        // field-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type->NATIVE:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type
        // field-ref: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type->INCOMPLETE:com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Type
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
    }
    protected abstract toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder {
    }
    public withEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "Reports without sessions cannot have events added to them."
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.withEvents(com.google.firebase.crashlytics.internal.model.ImmutableList):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public withNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
    }
    public withOrganizationId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getNdkPayload():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.setOrgId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setNdkPayload(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$FilesPayload):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.withOrganizationId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
    }
    public withSessionEndFields(long, boolean, java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport {
        // registers=7, insnsUnits=26, instructions=13, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport.getSession():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session.withSessionEndFields(long, boolean, java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.setSession(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport
    }
}
