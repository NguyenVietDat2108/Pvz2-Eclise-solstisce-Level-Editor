package com.google.firebase.crashlytics.internal.settings;
// SourceFile: CachedSettingsIo.java from classes2.dex
public class CachedSettingsIo {
    private static final java.lang.String SETTINGS_CACHE_FILENAME;
    private final java.io.File cachedSettingsFile;

    public <init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "com.crashlytics.settings.json"
        // field-ref: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo->cachedSettingsFile:java.io.File
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getCommonFile(java.lang.String):java.io.File
    }
    private getSettingsFile():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo->cachedSettingsFile:java.io.File
    }
    public readCachedSettings():org.json.JSONObject {
        // registers=7, insnsUnits=79, instructions=44, tries=4
        // const-string: "Error while closing settings cache file."
        // const-string: "Checking for cached settings..."
        // const-string: "Settings file does not exist."
        // const-string: "Failed to fetch cached settings"
        // type-ref: java.io.FileInputStream
        // type-ref: org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo.getSettingsFile():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.streamToString(java.io.InputStream):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
    public writeCachedSettings(long, org.json.JSONObject):void {
        // registers=7, insnsUnits=69, instructions=37, tries=3
        // const-string: "Failed to close settings writer."
        // const-string: "Writing settings to cache file..."
        // const-string: "expires_at"
        // const-string: "Failed to cache settings"
        // type-ref: java.io.FileWriter
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo.getSettingsFile():java.io.File
        // invoke: java.io.FileWriter.<init>(java.io.File):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.io.FileWriter.write(java.lang.String):void
        // invoke: java.io.FileWriter.flush():void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.closeOrLog(java.io.Closeable, java.lang.String):void
    }
}
