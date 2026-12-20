package com.google.android.gms.auth.api.signin;
// from classes.dex
public class GoogleSignInClient extends com.google.android.gms.common.api.GoogleApi {
    private static final com.google.android.gms.auth.api.signin.GoogleSignInClient$zzc zzar;
    private static int zzas;

    static <clinit>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzc
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzar:com.google.android.gms.auth.api.signin.GoogleSignInClient$zzc
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzau:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzas:int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzc.<init>(com.google.android.gms.auth.api.signin.zzc):void
    }
    <init>(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.Auth->GOOGLE_SIGN_IN_API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    <init>(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.Auth->GOOGLE_SIGN_IN_API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.internal.StatusExceptionMapper):void
    }
    private final zze():int {
        // registers=5, insnsUnits=60, instructions=34, tries=1
        // const-string: "com.google.android.gms.auth.api.fallback"
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzas:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzau:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzax:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzas:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzaw:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzas:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzav:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzas:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzas:int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.dynamite.DynamiteModule.getLocalVersion(android.content.Context, java.lang.String):int
    }
    public getSignInIntent():android.content.Intent {
        // registers=5, insnsUnits=52, instructions=29, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.zzc->zzat:int[]
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.zze():int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApiOptions():com.google.android.gms.common.api.Api$ApiOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zze(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApiOptions():com.google.android.gms.common.api.Api$ApiOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApiOptions():com.google.android.gms.common.api.Api$ApiOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzd(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
    }
    public revokeAccess():com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzaw:int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.zze():int
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzd(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public signOut():com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzaw:int
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.zze():int
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, boolean):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toVoidTask(com.google.android.gms.common.api.PendingResult):com.google.android.gms.tasks.Task
    }
    public silentSignIn():com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=36, instructions=20, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient$zzd->zzaw:int
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInClient->zzar:com.google.android.gms.auth.api.signin.GoogleSignInClient$zzc
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.asGoogleApiClient():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.getApiOptions():com.google.android.gms.common.api.Api$ApiOptions
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInClient.zze():int
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions, boolean):com.google.android.gms.common.api.OptionalPendingResult
        // invoke: com.google.android.gms.common.internal.PendingResultUtil.toTask(com.google.android.gms.common.api.PendingResult, com.google.android.gms.common.internal.PendingResultUtil$ResultConverter):com.google.android.gms.tasks.Task
    }
}
