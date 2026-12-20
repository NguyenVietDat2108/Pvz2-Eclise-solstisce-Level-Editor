package com.google.firebase.installations;
// SourceFile: GetIdListener.java from classes2.dex
class GetIdListener implements com.google.firebase.installations.StateListener {
    final com.google.android.gms.tasks.TaskCompletionSource taskCompletionSource;

    public <init>(com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.GetIdListener->taskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Object.<init>():void
    }
    public onException(java.lang.Exception):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.google.firebase.installations.GetIdListener->taskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isUnregistered():boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isRegistered():boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isErrored():boolean
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getFirebaseInstallationId():java.lang.String
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
    }
}
