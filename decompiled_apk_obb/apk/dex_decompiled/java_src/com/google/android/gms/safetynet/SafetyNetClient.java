package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class SafetyNetClient extends com.google.android.gms.common.api.GoogleApi {
    public static final int zza;

    <init>(android.app.Activity):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.safetynet.SafetyNet->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    <init>(android.content.Context):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.safetynet.SafetyNet->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    public attest(byte[], java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.internal.safetynet.zzae.zza(com.google.android.gms.common.api.GoogleApiClient, byte[], java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$AttestationResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task
    }
    public enableVerifyApps():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse
        // field-ref: com.google.android.gms.safetynet.SafetyNet->SafetyNetApi:com.google.android.gms.safetynet.SafetyNetApi
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.safetynet.SafetyNetApi.enableVerifyApps(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$VerifyAppsUserResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task
    }
    public initSafeBrowsing():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.android.gms.safetynet.zzl
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.builder():com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setMethodKey(int):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.safetynet.zzl.<init>(com.google.android.gms.safetynet.SafetyNetClient):void
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.run(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.build():com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public isVerifyAppsEnabled():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.android.gms.safetynet.zzm
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.builder():com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setMethodKey(int):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.safetynet.zzm.<init>(com.google.android.gms.safetynet.SafetyNetClient):void
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.run(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.build():com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public listHarmfulApps():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResponse
        // field-ref: com.google.android.gms.safetynet.SafetyNet->SafetyNetApi:com.google.android.gms.safetynet.SafetyNetApi
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.safetynet.SafetyNetApi.listHarmfulApps(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$HarmfulAppsResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task
    }
    public lookupUri(java.lang.String, java.lang.String, int[]):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResponse
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.internal.safetynet.zzae.zzb(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, int, java.lang.String, int[]):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$SafeBrowsingResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task
    }
    public shutdownSafeBrowsing():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.android.gms.safetynet.zzn->zza:com.google.android.gms.safetynet.zzn
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.builder():com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.setMethodKey(int):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.run(com.google.android.gms.common.api.internal.RemoteCall):com.google.android.gms.common.api.internal.TaskApiCall$Builder
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall$Builder.build():com.google.android.gms.common.api.internal.TaskApiCall
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public verifyWithRecaptcha(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.safetynet.SafetyNetApi$RecaptchaTokenResponse
        // field-ref: com.google.android.gms.safetynet.SafetyNet->SafetyNetApi:com.google.android.gms.safetynet.SafetyNetApi
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.safetynet.SafetyNetApi.verifyWithRecaptcha(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.safetynet.SafetyNetApi$RecaptchaTokenResponse.<init>():void
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toResponseTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.api.Response):com.google.android.gms.tasks.Task
    }
}
