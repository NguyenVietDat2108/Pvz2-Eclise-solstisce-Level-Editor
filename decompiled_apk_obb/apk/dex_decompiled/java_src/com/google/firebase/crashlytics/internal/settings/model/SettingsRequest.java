package com.google.firebase.crashlytics.internal.settings.model;
// SourceFile: SettingsRequest.java from classes2.dex
public class SettingsRequest {
    public final java.lang.String buildVersion;
    public final java.lang.String deviceModel;
    public final java.lang.String displayVersion;
    public final java.lang.String googleAppId;
    public final com.google.firebase.crashlytics.internal.common.InstallIdProvider installIdProvider;
    public final java.lang.String instanceId;
    public final java.lang.String osBuildVersion;
    public final java.lang.String osDisplayVersion;
    public final int source;

    public <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.common.InstallIdProvider, java.lang.String, java.lang.String, java.lang.String, int):void {
        // registers=10, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->googleAppId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->deviceModel:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->osBuildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->osDisplayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->installIdProvider:com.google.firebase.crashlytics.internal.common.InstallIdProvider
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->instanceId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->displayVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->buildVersion:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->source:int
        // invoke: java.lang.Object.<init>():void
    }
}
