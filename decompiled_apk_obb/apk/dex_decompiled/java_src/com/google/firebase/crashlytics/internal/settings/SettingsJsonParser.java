package com.google.firebase.crashlytics.internal.settings;
// SourceFile: SettingsJsonParser.java from classes2.dex
public class SettingsJsonParser {
    private final com.google.firebase.crashlytics.internal.common.CurrentTimeProvider currentTimeProvider;

    <init>(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser->currentTimeProvider:com.google.firebase.crashlytics.internal.common.CurrentTimeProvider
        // invoke: java.lang.Object.<init>():void
    }
    private static getJsonTransformForVersion(int):com.google.firebase.crashlytics.internal.settings.SettingsJsonTransform {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform
        // type-ref: com.google.firebase.crashlytics.internal.settings.SettingsV3JsonTransform
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsV3JsonTransform.<init>():void
    }
    public parseSettingsJson(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SettingsData {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "settings_version"
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser->currentTimeProvider:com.google.firebase.crashlytics.internal.common.CurrentTimeProvider
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser.getJsonTransformForVersion(int):com.google.firebase.crashlytics.internal.settings.SettingsJsonTransform
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsJsonTransform.buildFromJson(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SettingsData
    }
}
