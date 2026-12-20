package com.popcap.SexyAppFramework.cloud;
// SourceFile: CloudSaveGameSaveHandler.java from classes2.dex
class CloudSaveGameSaveHandler extends com.popcap.SexyAppFramework.cloud.CloudSaveHandler {
    static final java.lang.String CLOUD_SAVE_POSTFIX;
    static final java.lang.String CLOUD_SAVE_PREFIX;

    public <init>(com.popcap.SexyAppFramework.cloud.Cloud):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveHandler.<init>(com.popcap.SexyAppFramework.cloud.Cloud):void
    }
    static access$000(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):boolean {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.storeDataInCloudInternal(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):boolean
    }
    static access$100(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, com.google.android.gms.common.api.GoogleApiClient, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.attemptSilentSyncInternal(com.google.android.gms.common.api.GoogleApiClient, int):void
    }
    static access$200(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.tryToProcessOpenSnapshotResult(int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):boolean
    }
    private attemptSilentSyncInternal(com.google.android.gms.common.api.GoogleApiClient, int):void {
        // registers=7, insnsUnits=156, instructions=71, tries=1
        // const-string: "D/CloudSaveGameSaveHandler: attemptSilentSyncInternal"
        // const-string: "PvZ2-"
        // const-string: ".pvz2"
        // const-string: "D/CloudSaveGameSaveHandler: snapshotTaken"
        // const-string: "Error while preparing for read: "
        // const-string: "E/CloudSaveGameSaveHandler: "
        // const-string: "E/CloudSaveGameSaveHandler: unhandled exception: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.Snapshots.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.PendingResult.await():com.google.android.gms.common.api.Result
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.CrashlyticsNonFatalErrorLogger.LogNonFatalError(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.processOnResult(com.google.android.gms.common.api.GoogleApiClient, int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.CrashlyticsNonFatalErrorLogger.LogNonFatalError(java.lang.Throwable):void
    }
    private processOnResult(com.google.android.gms.common.api.GoogleApiClient, int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3.<init>(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.runOnUiThread(java.lang.Runnable):void
    }
    private storeDataInCloudInternal(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):boolean {
        // registers=5, insnsUnits=39, instructions=19, tries=1
        // const-string: "E/CloudSaveGameSaveHandler: unhandled exception: "
        // type-ref: java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.storeDataInSnapshotAndPushToCloud(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.CrashlyticsNonFatalErrorLogger.LogNonFatalError(java.lang.Throwable):void
    }
    private storeDataInSnapshotAndPushToCloud(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):boolean {
        // registers=10, insnsUnits=184, instructions=85, tries=0
        // const-string: "PvZ2-"
        // const-string: ".pvz2"
        // const-string: "D/CloudSaveGameSaveHandler: snapshotRetrieved"
        // const-string: "E/CloudSaveGameSaveHandler: "
        // const-string: "Error while preparing for write: "
        // const-string: "Failed to commit Snapshot."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.games.snapshot.Snapshots$CommitSnapshotResult
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudStorageConstants->UTF8:java.nio.charset.Charset
        // field-ref: com.google.android.gms.games.Games->Snapshots:com.google.android.gms.games.snapshot.Snapshots
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange->EMPTY_CHANGE:com.google.android.gms.games.snapshot.SnapshotMetadataChange
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.Snapshots.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.PendingResult.await():com.google.android.gms.common.api.Result
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.CrashlyticsNonFatalErrorLogger.LogNonFatalError(java.lang.String):void
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.writeBytes(byte[]):boolean
        // invoke: com.google.android.gms.games.snapshot.Snapshots.commitAndClose(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.PendingResult.await():com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.games.snapshot.Snapshots$CommitSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.CrashlyticsNonFatalErrorLogger.LogNonFatalError(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.doLoad(int, java.lang.String):void
    }
    private tryToOpenSnapshot(int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):boolean {
        // registers=6, insnsUnits=82, instructions=38, tries=1
        // const-string: "D/CloudSaveGameSaveHandler: opening saved key: "
        // const-string: "E/CloudSaveGameSaveHandler: error while reading Snapshot: "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudStorageConstants->UTF8:java.nio.charset.Charset
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.snapshot.SnapshotContents.readFully():byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.doLoad(int, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.CrashlyticsNonFatalErrorLogger.LogNonFatalError(java.lang.Throwable):void
    }
    private tryToProcessOpenSnapshotResult(int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.tryToOpenSnapshot(int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):boolean
    }
    public attemptSilentSync(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "D/CloudSaveGameSaveHandler: attemptSilentSync"
        // type-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$2
        // type-ref: java.lang.Void[]
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$2.<init>(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: android.os.AsyncTask.execute(java.lang.Object[]):android.os.AsyncTask
    }
    public storeDataInCloud(com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // const-string: "D/CloudSaveGameSaveHandler: storeDataInCloud"
        // type-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$1
        // type-ref: java.lang.Void[]
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.log(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$1.<init>(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, com.google.android.gms.common.api.GoogleApiClient, int, java.lang.String):void
        // invoke: android.os.AsyncTask.execute(java.lang.Object[]):android.os.AsyncTask
    }
}
