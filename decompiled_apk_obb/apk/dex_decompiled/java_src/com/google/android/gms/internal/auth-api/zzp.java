package com.google.android.gms.internal.auth-api;
// from classes2.dex
abstract class zzp extends com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
    <init>(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.Auth->CREDENTIALS_API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.<init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth-api.zzr
        // type-ref: com.google.android.gms.internal.auth-api.zzw
        // invoke: com.google.android.gms.internal.auth-api.zzr.getContext():android.content.Context
        // invoke: com.google.android.gms.internal.auth-api.zzr.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.auth-api.zzp.zzc(android.content.Context, com.google.android.gms.internal.auth-api.zzw):void
    }
    protected abstract zzc(android.content.Context, com.google.android.gms.internal.auth-api.zzw):void {
    }
}
