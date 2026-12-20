package com.google.firebase.crashlytics.internal.settings.model;
// SourceFile: Settings.java from classes2.dex
public  abstract interface Settings {
    public abstract getCacheDuration():int {
    }
    public abstract getExpiresAtMillis():long {
    }
    public abstract getFeaturesData():com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData {
    }
    public abstract getSessionData():com.google.firebase.crashlytics.internal.settings.model.SessionSettingsData {
    }
    public abstract getSettingsVersion():int {
    }
    public abstract isExpired(long):boolean {
    }
}
