package com.google.android.gms.internal.auth;
// from classes2.dex
final class zzl extends com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
    private final android.accounts.Account zzo;

    <init>(com.google.android.gms.internal.auth.zzh, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient, android.accounts.Account):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzl->zzo:android.accounts.Account
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.<init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected final createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzq
        // invoke: com.google.android.gms.internal.auth.zzq.<init>(com.google.android.gms.common.api.Status):void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzr
        // type-ref: com.google.android.gms.auth.account.zzc
        // type-ref: com.google.android.gms.internal.auth.zzm
        // field-ref: com.google.android.gms.internal.auth.zzl->zzo:android.accounts.Account
        // invoke: com.google.android.gms.internal.auth.zzr.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.auth.zzm.<init>(com.google.android.gms.internal.auth.zzl):void
        // invoke: com.google.android.gms.auth.account.zzc.zza(com.google.android.gms.auth.account.zza, android.accounts.Account):void
    }
}
