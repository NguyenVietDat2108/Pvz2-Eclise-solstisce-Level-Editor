package com.google.firebase.crashlytics.internal.settings;
// SourceFile: SettingsJsonTransform.java from classes2.dex
abstract interface SettingsJsonTransform {
    public abstract buildFromJson(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SettingsData {
    }
    public abstract toJson(com.google.firebase.crashlytics.internal.settings.model.SettingsData):org.json.JSONObject {
    }
}
