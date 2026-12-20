package com.google.firebase.crashlytics.internal.model;
// SourceFile: CrashlyticsReport.java from classes2.dex
public abstract class CrashlyticsReport$Session$Application {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.AutoValue_CrashlyticsReport_Session_Application$Builder.<init>():void
    }
    public abstract getDevelopmentPlatform():java.lang.String {
    }
    public abstract getDevelopmentPlatformVersion():java.lang.String {
    }
    public abstract getDisplayVersion():java.lang.String {
    }
    public abstract getIdentifier():java.lang.String {
    }
    public abstract getInstallationUuid():java.lang.String {
    }
    public abstract getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization {
    }
    public abstract getVersion():java.lang.String {
    }
    protected abstract toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder {
    }
    withOrganizationId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.getOrganization():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization.builder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application.toBuilder():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder.setClsId(java.lang.String):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.setOrganization(com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Organization):com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder
        // invoke: com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application$Builder.build():com.google.firebase.crashlytics.internal.model.CrashlyticsReport$Session$Application
    }
}
