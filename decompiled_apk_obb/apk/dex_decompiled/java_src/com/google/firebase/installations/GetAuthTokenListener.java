package com.google.firebase.installations;
// SourceFile: GetAuthTokenListener.java from classes2.dex
class GetAuthTokenListener implements com.google.firebase.installations.StateListener {
    private final com.google.android.gms.tasks.TaskCompletionSource resultTaskCompletionSource;
    private final com.google.firebase.installations.Utils utils;

    public <init>(com.google.firebase.installations.Utils, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.GetAuthTokenListener->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.GetAuthTokenListener->resultTaskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Object.<init>():void
    }
    public onException(java.lang.Exception):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.GetAuthTokenListener->resultTaskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetException(java.lang.Exception):boolean
    }
    public onStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):boolean {
        // registers=6, insnsUnits=55, instructions=29, tries=0
        // field-ref: com.google.firebase.installations.GetAuthTokenListener->utils:com.google.firebase.installations.Utils
        // field-ref: com.google.firebase.installations.GetAuthTokenListener->resultTaskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.isRegistered():boolean
        // invoke: com.google.firebase.installations.Utils.isAuthTokenExpired(com.google.firebase.installations.local.PersistedInstallationEntry):boolean
        // invoke: com.google.firebase.installations.InstallationTokenResult.builder():com.google.firebase.installations.InstallationTokenResult$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getAuthToken():java.lang.String
        // invoke: com.google.firebase.installations.InstallationTokenResult$Builder.setToken(java.lang.String):com.google.firebase.installations.InstallationTokenResult$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getExpiresInSecs():long
        // invoke: com.google.firebase.installations.InstallationTokenResult$Builder.setTokenExpirationTimestamp(long):com.google.firebase.installations.InstallationTokenResult$Builder
        // invoke: com.google.firebase.installations.local.PersistedInstallationEntry.getTokenCreationEpochInSecs():long
        // invoke: com.google.firebase.installations.InstallationTokenResult$Builder.setTokenCreationTimestamp(long):com.google.firebase.installations.InstallationTokenResult$Builder
        // invoke: com.google.firebase.installations.InstallationTokenResult$Builder.build():com.google.firebase.installations.InstallationTokenResult
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
