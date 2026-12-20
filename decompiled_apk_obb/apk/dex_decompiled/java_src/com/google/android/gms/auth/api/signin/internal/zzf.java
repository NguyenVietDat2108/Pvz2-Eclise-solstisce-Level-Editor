package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zzf implements com.google.android.gms.auth.api.signin.GoogleSignInApi {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static zzc(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzg
        // field-ref: com.google.android.gms.auth.api.Auth->zzh:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.auth.api.signin.internal.zzg.zzg():com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
    public final getSignInIntent(com.google.android.gms.common.api.GoogleApiClient):android.content.Intent {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzf.zzc(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
    }
    public final getSignInResultFromIntent(android.content.Intent):com.google.android.gms.auth.api.signin.GoogleSignInResult {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.getSignInResultFromIntent(android.content.Intent):com.google.android.gms.auth.api.signin.GoogleSignInResult
    }
    public final revokeAccess(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzd(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, boolean):com.google.android.gms.common.api.PendingResult
    }
    public final signOut(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, boolean):com.google.android.gms.common.api.PendingResult
    }
    public final silentSignIn(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.OptionalPendingResult {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzf.zzc(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions, boolean):com.google.android.gms.common.api.OptionalPendingResult
    }
}
