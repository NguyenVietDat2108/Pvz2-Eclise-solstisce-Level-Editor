package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zzw extends com.google.android.gms.auth.api.signin.internal.zzr {
    private final android.content.Context mContext;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzw->mContext:android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzr.<init>():void
    }
    private final zzl():void {
        // registers=5, insnsUnits=47, instructions=22, tries=0
        // const-string: "Calling UID "
        // const-string: " is not Google Play services."
        // type-ref: java.lang.SecurityException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzw->mContext:android.content.Context
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.isGooglePlayServicesUid(android.content.Context, int):boolean
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
    }
    public final zzj():void {
        // registers=5, insnsUnits=68, instructions=33, tries=1
        // type-ref: com.google.android.gms.common.api.GoogleApiClient$Builder
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzw->mContext:android.content.Context
        // field-ref: com.google.android.gms.auth.api.signin.GoogleSignInOptions->DEFAULT_SIGN_IN:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzw->mContext:android.content.Context
        // field-ref: com.google.android.gms.auth.api.Auth->GOOGLE_SIGN_IN_API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.auth.api.Auth->GoogleSignInApi:com.google.android.gms.auth.api.signin.GoogleSignInApi
        // invoke: com.google.android.gms.auth.api.signin.internal.zzw.zzl():void
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getInstance(android.content.Context):com.google.android.gms.auth.api.signin.internal.Storage
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getSavedDefaultGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getSavedDefaultGoogleSignInOptions():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.addApi(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions$HasOptions):com.google.android.gms.common.api.GoogleApiClient$Builder
        // invoke: com.google.android.gms.common.api.GoogleApiClient$Builder.build():com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.GoogleApiClient.blockingConnect():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInApi.revokeAccess(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.GoogleApiClient.clearDefaultAccountAndReconnect():com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
    }
    public final zzk():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzw->mContext:android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzw.zzl():void
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.clear():void
    }
}
