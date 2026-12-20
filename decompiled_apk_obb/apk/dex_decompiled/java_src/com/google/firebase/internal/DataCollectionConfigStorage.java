package com.google.firebase.internal;
// SourceFile: DataCollectionConfigStorage.java from classes2.dex
public class DataCollectionConfigStorage {
    public static final java.lang.String DATA_COLLECTION_DEFAULT_ENABLED;
    private static final java.lang.String FIREBASE_APP_PREFS;
    private boolean dataCollectionDefaultEnabled;
    private final android.content.Context deviceProtectedContext;
    private final com.google.firebase.events.Publisher publisher;
    private final android.content.SharedPreferences sharedPreferences;

    public <init>(android.content.Context, java.lang.String, com.google.firebase.events.Publisher):void {
        // registers=6, insnsUnits=42, instructions=20, tries=0
        // const-string: "com.google.firebase.common.prefs:"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->deviceProtectedContext:android.content.Context
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->publisher:com.google.firebase.events.Publisher
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->dataCollectionDefaultEnabled:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.directBootSafe(android.content.Context):android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.readAutoDataCollectionEnabled():boolean
    }
    private static directBootSafe(android.content.Context):android.content.Context {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.content.ContextCompat.createDeviceProtectedStorageContext(android.content.Context):android.content.Context
    }
    private readAutoDataCollectionEnabled():boolean {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "firebase_data_collection_default_enabled"
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.readManifestDataCollectionEnabled():boolean
    }
    private readManifestDataCollectionEnabled():boolean {
        // registers=5, insnsUnits=45, instructions=24, tries=1
        // const-string: "firebase_data_collection_default_enabled"
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->deviceProtectedContext:android.content.Context
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->deviceProtectedContext:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    private updateDataCollectionDefaultEnabled(boolean):void {
        // registers=6, insnsUnits=29, instructions=16, tries=1
        // type-ref: com.google.firebase.events.Event
        // type-ref: com.google.firebase.DataCollectionDefaultChange
        // type-ref: com.google.firebase.DataCollectionDefaultChange
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->dataCollectionDefaultEnabled:boolean
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->dataCollectionDefaultEnabled:boolean
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->publisher:com.google.firebase.events.Publisher
        // invoke: com.google.firebase.DataCollectionDefaultChange.<init>(boolean):void
        // invoke: com.google.firebase.events.Event.<init>(java.lang.Class, java.lang.Object):void
        // invoke: com.google.firebase.events.Publisher.publish(com.google.firebase.events.Event):void
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->dataCollectionDefaultEnabled:boolean
    }
    public setEnabled(java.lang.Boolean):void {
        // registers=4, insnsUnits=55, instructions=29, tries=1
        // const-string: "firebase_data_collection_default_enabled"
        // const-string: "firebase_data_collection_default_enabled"
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.google.firebase.internal.DataCollectionConfigStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.readManifestDataCollectionEnabled():boolean
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.updateDataCollectionDefaultEnabled(boolean):void
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.firebase.internal.DataCollectionConfigStorage.updateDataCollectionDefaultEnabled(boolean):void
    }
}
