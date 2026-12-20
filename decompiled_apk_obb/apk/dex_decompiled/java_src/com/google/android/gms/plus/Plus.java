package com.google.android.gms.plus;
// from classes2.dex
public final class Plus {
    public static final com.google.android.gms.common.api.Api API;
    public static final com.google.android.gms.plus.Account AccountApi;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder CLIENT_BUILDER;
    public static final com.google.android.gms.common.api.Api$ClientKey CLIENT_KEY;
    public static final com.google.android.gms.plus.People PeopleApi;
    public static final com.google.android.gms.common.api.Scope SCOPE_PLUS_LOGIN;
    public static final com.google.android.gms.common.api.Scope SCOPE_PLUS_PROFILE;
    private static final com.google.android.gms.plus.zzb zze;
    private static final com.google.android.gms.plus.zza zzf;

    static <clinit>():void {
        // registers=4, insnsUnits=70, instructions=31, tries=0
        // const-string: "Plus.API"
        // const-string: "https://www.googleapis.com/auth/plus.login"
        // const-string: "https://www.googleapis.com/auth/plus.me"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.plus.zzc
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.internal.plus.zzj
        // type-ref: com.google.android.gms.internal.plus.zze
        // type-ref: com.google.android.gms.internal.plus.zzi
        // type-ref: com.google.android.gms.internal.plus.zzh
        // field-ref: com.google.android.gms.plus.Plus->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.plus.Plus->CLIENT_BUILDER:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.plus.Plus->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.plus.Plus->SCOPE_PLUS_LOGIN:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.plus.Plus->SCOPE_PLUS_PROFILE:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.plus.Plus->PeopleApi:com.google.android.gms.plus.People
        // field-ref: com.google.android.gms.plus.Plus->AccountApi:com.google.android.gms.plus.Account
        // field-ref: com.google.android.gms.plus.Plus->zze:com.google.android.gms.plus.zzb
        // field-ref: com.google.android.gms.plus.Plus->zzf:com.google.android.gms.plus.zza
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.plus.zzc.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.plus.zzj.<init>():void
        // invoke: com.google.android.gms.internal.plus.zze.<init>():void
        // invoke: com.google.android.gms.internal.plus.zzi.<init>():void
        // invoke: com.google.android.gms.internal.plus.zzh.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.plus.internal.zzh {
        // registers=5, insnsUnits=60, instructions=32, tries=0
        // const-string: "GoogleApiClient parameter is required."
        // const-string: "GoogleApiClient must be connected."
        // const-string: "GoogleApiClient is not configured to use the Plus.API Api. Pass this into GoogleApiClient.Builder#addApi() to use this feature."
        // const-string: "GoogleApiClient has an optional Plus.API and is not connected to Plus. Use GoogleApiClient.hasConnectedApi(Plus.API) to guard this call."
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.plus.internal.zzh
        // field-ref: com.google.android.gms.plus.Plus->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.plus.Plus->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.hasApi(com.google.android.gms.common.api.Api):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.hasConnectedApi(com.google.android.gms.common.api.Api):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
    }
}
