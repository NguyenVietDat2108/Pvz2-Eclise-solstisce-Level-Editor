package com.google.android.gms.auth.account;
// from classes.dex
public class WorkAccountClient extends com.google.android.gms.common.api.GoogleApi {
    private final com.google.android.gms.auth.account.WorkAccountApi zzac;

    <init>(android.app.Activity):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzh
        // field-ref: com.google.android.gms.auth.account.WorkAccount->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->DEFAULT_SETTINGS:com.google.android.gms.common.api.GoogleApi$Settings
        // field-ref: com.google.android.gms.auth.account.WorkAccountClient->zzac:com.google.android.gms.auth.account.WorkAccountApi
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
        // invoke: com.google.android.gms.internal.auth.zzh.<init>():void
    }
    <init>(android.content.Context):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzh
        // field-ref: com.google.android.gms.auth.account.WorkAccount->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.GoogleApi$Settings->DEFAULT_SETTINGS:com.google.android.gms.common.api.GoogleApi$Settings
        // field-ref: com.google.android.gms.auth.account.WorkAccountClient->zzac:com.google.android.gms.auth.account.WorkAccountApi
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
        // invoke: com.google.android.gms.internal.auth.zzh.<init>():void
    }
    public addWorkAccount(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.auth.account.zzg
        // field-ref: com.google.android.gms.auth.account.WorkAccountClient->zzac:com.google.android.gms.auth.account.WorkAccountApi
        // invoke: com.google.android.gms.auth.account.WorkAccountClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.account.WorkAccountApi.addWorkAccount(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.auth.account.zzg.<init>(com.google.android.gms.auth.account.WorkAccountClient):void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
    public removeWorkAccount(android.accounts.Account):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.account.WorkAccountClient->zzac:com.google.android.gms.auth.account.WorkAccountApi
        // invoke: com.google.android.gms.auth.account.WorkAccountClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.account.WorkAccountApi.removeWorkAccount(com.google.android.gms.common.api.GoogleApiClient, android.accounts.Account):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public setWorkAuthenticatorEnabled(boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.account.WorkAccountClient->zzac:com.google.android.gms.auth.account.WorkAccountApi
        // invoke: com.google.android.gms.auth.account.WorkAccountClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.account.WorkAccountApi.setWorkAuthenticatorEnabledWithResult(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
}
