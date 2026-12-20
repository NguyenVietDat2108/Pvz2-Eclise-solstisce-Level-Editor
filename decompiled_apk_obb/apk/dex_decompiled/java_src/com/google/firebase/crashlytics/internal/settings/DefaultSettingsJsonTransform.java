package com.google.firebase.crashlytics.internal.settings;
// SourceFile: DefaultSettingsJsonTransform.java from classes2.dex
class DefaultSettingsJsonTransform implements com.google.firebase.crashlytics.internal.settings.SettingsJsonTransform {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static buildAppDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.AppSettingsData {
        // registers=8, insnsUnits=38, instructions=20, tries=0
        // const-string: "status"
        // const-string: "url"
        // const-string: "reports_url"
        // const-string: "ndk_reports_url"
        // const-string: "update_required"
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):void
    }
    private static buildFeaturesSessionDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "collect_reports"
        // const-string: "collect_anrs"
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData.<init>(boolean, boolean):void
    }
    private static buildSessionDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "max_custom_exception_events"
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData.<init>(int, int):void
    }
    static defaultSettings(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider):com.google.firebase.crashlytics.internal.settings.model.Settings {
        // registers=10, insnsUnits=30, instructions=16, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.buildSessionDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.buildFeaturesSessionDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.getExpiresAtFrom(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, long, org.json.JSONObject):long
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.<init>(long, com.google.firebase.crashlytics.internal.settings.model.AppSettingsData, com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData, com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData, int, int):void
    }
    private static getExpiresAtFrom(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, long, org.json.JSONObject):long {
        // registers=8, insnsUnits=24, instructions=14, tries=0
        // const-string: "expires_at"
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
        // invoke: com.google.firebase.crashlytics.internal.common.CurrentTimeProvider.getCurrentTimeMillis():long
    }
    private toAppJson(com.google.firebase.crashlytics.internal.settings.model.AppSettingsData):org.json.JSONObject {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // const-string: "status"
        // const-string: "url"
        // const-string: "reports_url"
        // const-string: "ndk_reports_url"
        // const-string: "update_required"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->status:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->url:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->reportsUrl:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->ndkReportsUrl:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData->updateRequired:boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
    }
    private toFeaturesJson(com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData):org.json.JSONObject {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "collect_reports"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData->collectReports:boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
    }
    private toSessionJson(com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData):org.json.JSONObject {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "max_custom_exception_events"
        // const-string: "max_complete_sessions_count"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData->maxCustomExceptionEvents:int
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData->maxCompleteSessionsCount:int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
    }
    public buildFromJson(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SettingsData {
        // registers=13, insnsUnits=57, instructions=30, tries=0
        // const-string: "settings_version"
        // const-string: "cache_duration"
        // const-string: "app"
        // const-string: "session"
        // const-string: "features"
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.buildAppDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.buildSessionDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.buildFeaturesSessionDataFrom(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.getExpiresAtFrom(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, long, org.json.JSONObject):long
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.<init>(long, com.google.firebase.crashlytics.internal.settings.model.AppSettingsData, com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData, com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData, int, int):void
    }
    public toJson(com.google.firebase.crashlytics.internal.settings.model.SettingsData):org.json.JSONObject {
        // registers=6, insnsUnits=66, instructions=33, tries=0
        // const-string: "expires_at"
        // const-string: "cache_duration"
        // const-string: "settings_version"
        // const-string: "features"
        // const-string: "app"
        // const-string: "session"
        // type-ref: org.json.JSONObject
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->expiresAtMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->cacheDuration:int
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->settingsVersion:int
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->featuresData:com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->appData:com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsData->sessionData:com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.toFeaturesJson(com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.toAppJson(com.google.firebase.crashlytics.internal.settings.model.AppSettingsData):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.toSessionJson(com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
