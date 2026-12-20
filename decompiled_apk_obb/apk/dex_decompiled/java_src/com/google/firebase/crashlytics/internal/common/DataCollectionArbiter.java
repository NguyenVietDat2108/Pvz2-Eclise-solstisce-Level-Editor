package com.google.firebase.crashlytics.internal.common;
// SourceFile: DataCollectionArbiter.java from classes2.dex
public class DataCollectionArbiter {
    private static final java.lang.String FIREBASE_CRASHLYTICS_COLLECTION_ENABLED;
    private java.lang.Boolean crashlyticsDataCollectionEnabled;
    com.google.android.gms.tasks.TaskCompletionSource dataCollectionEnabledTask;
    private final com.google.android.gms.tasks.TaskCompletionSource dataCollectionExplicitlyApproved;
    private final com.google.firebase.FirebaseApp firebaseApp;
    private boolean setInManifest;
    private final android.content.SharedPreferences sharedPreferences;
    private final java.lang.Object taskLock;
    boolean taskResolved;

    public <init>(com.google.firebase.FirebaseApp):void {
        // registers=4, insnsUnits=74, instructions=39, tries=1
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionEnabledTask:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskResolved:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->setInManifest:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionExplicitlyApproved:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->crashlyticsDataCollectionEnabled:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionEnabledTask:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskResolved:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getSharedPrefs(android.content.Context):android.content.SharedPreferences
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.getDataCollectionValueFromSharedPreferences():java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.getDataCollectionValueFromManifest(android.content.Context):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.isAutomaticDataCollectionEnabled():boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
    }
    private getDataCollectionValueFromManifest(android.content.Context):java.lang.Boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->setInManifest:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->setInManifest:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.readCrashlyticsDataCollectionEnabledFromManifest(android.content.Context):java.lang.Boolean
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private getDataCollectionValueFromSharedPreferences():java.lang.Boolean {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // const-string: "firebase_crashlytics_collection_enabled"
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->setInManifest:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private logDataCollectionState(boolean):void {
        // registers=6, insnsUnits=46, instructions=26, tries=0
        // const-string: "ENABLED"
        // const-string: "DISABLED"
        // const-string: "global Firebase setting"
        // const-string: "firebase_crashlytics_collection_enabled manifest flag"
        // const-string: "API"
        // const-string: "Crashlytics automatic data collection %s by %s."
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->crashlyticsDataCollectionEnabled:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->setInManifest:boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
    private static readCrashlyticsDataCollectionEnabledFromManifest(android.content.Context):java.lang.Boolean {
        // registers=4, insnsUnits=55, instructions=29, tries=1
        // const-string: "firebase_crashlytics_collection_enabled"
        // const-string: "Could not read data collection permission from manifest"
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    private static storeDataCollectionValueInSharedPreferences(android.content.SharedPreferences, java.lang.Boolean):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "firebase_crashlytics_collection_enabled"
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public grantDataCollectionPermission(boolean):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "An invalid data collection token was used."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionExplicitlyApproved:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isAutomaticDataCollectionEnabled():boolean {
        // registers=2, insnsUnits=24, instructions=15, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->crashlyticsDataCollectionEnabled:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->firebaseApp:com.google.firebase.FirebaseApp
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.FirebaseApp.isDataCollectionDefaultEnabled():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.logDataCollectionState(boolean):void
    }
    public setCrashlyticsDataCollectionEnabled(java.lang.Boolean):void {
        // registers=4, insnsUnits=74, instructions=45, tries=4
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->setInManifest:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->firebaseApp:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->crashlyticsDataCollectionEnabled:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskResolved:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionEnabledTask:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskResolved:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskResolved:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionEnabledTask:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskResolved:boolean
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.getDataCollectionValueFromManifest(android.content.Context):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.storeDataCollectionValueInSharedPreferences(android.content.SharedPreferences, java.lang.Boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.isAutomaticDataCollectionEnabled():boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
    }
    public waitForAutomaticDataCollectionEnabled():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->taskLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionEnabledTask:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public waitForDataCollectionPermission(java.util.concurrent.Executor):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter->dataCollectionExplicitlyApproved:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.waitForAutomaticDataCollectionEnabled():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.Utils.race(java.util.concurrent.Executor, com.google.android.gms.tasks.Task, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
}
