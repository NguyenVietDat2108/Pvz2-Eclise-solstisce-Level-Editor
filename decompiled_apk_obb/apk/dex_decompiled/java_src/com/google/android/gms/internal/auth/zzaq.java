package com.google.android.gms.internal.auth;
// from classes2.dex
abstract class zzaq extends com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
    public <init>(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.AuthProxy->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.<init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected static zzc(com.google.android.gms.common.api.Status):com.google.android.gms.auth.api.proxy.ProxyApi$SpatulaHeaderResult {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzax
        // invoke: com.google.android.gms.internal.auth.zzax.<init>(com.google.android.gms.common.api.Status):void
    }
    protected createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.auth.zzaq.zzc(com.google.android.gms.common.api.Status):com.google.android.gms.auth.api.proxy.ProxyApi$SpatulaHeaderResult
    }
    protected doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzak
        // type-ref: com.google.android.gms.internal.auth.zzan
        // invoke: com.google.android.gms.internal.auth.zzak.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.auth.zzak.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.auth.zzaq.zza(android.content.Context, com.google.android.gms.internal.auth.zzan):void
    }
    protected abstract zza(android.content.Context, com.google.android.gms.internal.auth.zzan):void {
    }
}
