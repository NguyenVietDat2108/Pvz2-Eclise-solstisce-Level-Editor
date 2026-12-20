package com.google.firebase.crashlytics.internal.settings.model;
// SourceFile: AppSettingsData.java from classes2.dex
public class AppSettingsData {
    public static final java.lang.String STATUS_ACTIVATED;
    public static final java.lang.String STATUS_CONFIGURED;
    public static final java.lang.String STATUS_NEW;
    public final java.lang.String bundleId;
    public final int nativeReportUploadVariant;
    public final java.lang.String ndkReportsUrl;
    public final java.lang.String organizationId;
    public final int reportUploadVariant;
    public final java.lang.String reportsUrl;
    public final java.lang.String status;
    public final boolean updateRequired;
    public final java.lang.String url;

    public <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean, int, int):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->status:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->url:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->reportsUrl:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->ndkReportsUrl:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->bundleId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->organizationId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->updateRequired:boolean
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->reportUploadVariant:int
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->nativeReportUploadVariant:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):void {
        // registers=16, insnsUnits=14, instructions=12, tries=0
        // invoke: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean, int, int):void
    }
}
