package com.google.android.gms.internal.auth-api;
// from classes2.dex
public final class zzi implements com.google.android.gms.auth.api.credentials.CredentialsApi {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final delete(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "client must not be null"
        // const-string: "credential must not be null"
        // type-ref: com.google.android.gms.internal.auth-api.zzm
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth-api.zzm.<init>(com.google.android.gms.internal.auth-api.zzi, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final disableAutoSignIn(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "client must not be null"
        // type-ref: com.google.android.gms.internal.auth-api.zzn
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth-api.zzn.<init>(com.google.android.gms.internal.auth-api.zzi, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final getHintPickerIntent(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.HintRequest):android.app.PendingIntent {
        // registers=4, insnsUnits=31, instructions=15, tries=0
        // const-string: "client must not be null"
        // const-string: "request must not be null"
        // type-ref: com.google.android.gms.internal.auth-api.zzr
        // field-ref: com.google.android.gms.auth.api.Auth->zzg:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.internal.auth-api.zzr.zzd():com.google.android.gms.auth.api.Auth$AuthCredentialsOptions
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.auth-api.zzq.zzc(android.content.Context, com.google.android.gms.auth.api.Auth$AuthCredentialsOptions, com.google.android.gms.auth.api.credentials.HintRequest):android.app.PendingIntent
    }
    public final request(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.CredentialRequest):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "client must not be null"
        // const-string: "request must not be null"
        // type-ref: com.google.android.gms.internal.auth-api.zzj
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth-api.zzj.<init>(com.google.android.gms.internal.auth-api.zzi, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.CredentialRequest):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final save(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "client must not be null"
        // const-string: "credential must not be null"
        // type-ref: com.google.android.gms.internal.auth-api.zzl
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth-api.zzl.<init>(com.google.android.gms.internal.auth-api.zzi, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.auth.api.credentials.Credential):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
