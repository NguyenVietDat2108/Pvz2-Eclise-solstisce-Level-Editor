package com.popcap.SexyAppFramework.cloud;
// SourceFile: CloudSaveGameSaveHandler.java from classes2.dex
class CloudSaveGameSaveHandler$3 implements java.lang.Runnable {
    final com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler this$0;
    final int val$iKey;
    final com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult val$openSnapshotResult;

    <init>(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->this$0:com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->val$iKey:int
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->val$openSnapshotResult:com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=79, instructions=36, tries=0
        // const-string: "Error while attempting to read: "
        // const-string: "E/CloudSaveGameSaveHandler: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->this$0:com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->val$iKey:int
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->val$openSnapshotResult:com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->val$openSnapshotResult:com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // field-ref: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler$3->val$openSnapshotResult:com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // invoke: com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler.access$200(com.popcap.SexyAppFramework.cloud.CloudSaveGameSaveHandler, int, com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult):boolean
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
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
    }
}
