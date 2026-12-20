package com.google.firebase.crashlytics.internal.settings.model;
// SourceFile: SettingsData.java from classes2.dex
public class SettingsData implements com.google.firebase.crashlytics.internal.settings.model.Settings {
    public final com.google.firebase.crashlytics.internal.settings.model.AppSettingsData appData;
    public final int cacheDuration;
    public final long expiresAtMillis;
    public final com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData featuresData;
    public final com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData sessionData;
    public final int settingsVersion;

    public <init>(long, com.google.firebase.crashlytics.internal.settings.model.AppSettingsData, com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData, com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData, int, int):void {
        // registers=8, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->expiresAtMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->appData:com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->sessionData:com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->featuresData:com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->settingsVersion:int
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->cacheDuration:int
        // invoke: java.lang.Object.<init>():void
    }
    public getAppSettingsData():com.google.firebase.crashlytics.internal.settings.model.AppSettingsData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->appData:com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
    }
    public getCacheDuration():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->cacheDuration:int
    }
    public getExpiresAtMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->expiresAtMillis:long
    }
    public getFeaturesData():com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->featuresData:com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
    }
    public getSessionData():com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->sessionData:com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
    }
    public getSettingsVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->settingsVersion:int
    }
    public isExpired(long):boolean {
        // registers=6, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->expiresAtMillis:long
    }
}
