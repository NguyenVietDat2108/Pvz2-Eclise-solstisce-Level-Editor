package com.google.android.gms.auth.api.credentials;
// from classes.dex
public class CredentialsClient extends com.google.android.gms.common.api.GoogleApi {
    <init>(android.app.Activity, com.google.android.gms.auth.api.Auth$AuthCredentialsOptions):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.Auth->CREDENTIALS_API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    <init>(android.content.Context, com.google.android.gms.auth.api.Auth$AuthCredentialsOptions):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.Auth->CREDENTIALS_API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    public delete(com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.Auth->CredentialsApi:com.google.android.gms.auth.api.credentials.CredentialsApi
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsApi.delete(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public disableAutoSignIn():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.Auth->CredentialsApi:com.google.android.gms.auth.api.credentials.CredentialsApi
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsApi.disableAutoSignIn(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public getHintPickerIntent(com.google.android.gms.auth.api.credentials.HintRequest):android.app.PendingIntent {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsClient.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsClient.getApiOptions():com.google.android.gms.common.api.Api$ApiOptions
        // invoke: com.google.android.gms.internal.auth-api.zzq.zzc(android.content.Context, com.google.android.gms.auth.api.Auth$AuthCredentialsOptions, com.google.android.gms.auth.api.credentials.HintRequest):android.app.PendingIntent
    }
    public request(com.google.android.gms.auth.api.credentials.CredentialRequest):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.auth.api.credentials.CredentialRequestResponse
        // field-ref: com.google.android.gms.auth.api.Auth->CredentialsApi:com.google.android.gms.auth.api.credentials.CredentialsApi
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsApi.request(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.CredentialRequest):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.auth.api.credentials.CredentialRequestResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task
    }
    public save(com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.auth.api.Auth->CredentialsApi:com.google.android.gms.auth.api.credentials.CredentialsApi
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.credentials.CredentialsApi.save(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
}
