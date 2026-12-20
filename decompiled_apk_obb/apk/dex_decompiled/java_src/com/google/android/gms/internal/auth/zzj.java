package com.google.android.gms.internal.auth;
// from classes2.dex
final class zzj extends com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
    private final java.lang.String zzq;

    <init>(com.google.android.gms.internal.auth.zzh, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzj->zzq:java.lang.String
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.<init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected final createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzo
        // invoke: com.google.android.gms.internal.auth.zzo.<init>(com.google.android.gms.common.api.Status, android.accounts.Account):void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzr
        // type-ref: com.google.android.gms.auth.account.zzc
        // type-ref: com.google.android.gms.internal.auth.zzk
        // field-ref: com.google.android.gms.internal.auth.zzj->zzq:java.lang.String
        // invoke: com.google.android.gms.internal.auth.zzr.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.auth.zzk.<init>(com.google.android.gms.internal.auth.zzj):void
        // invoke: com.google.android.gms.auth.account.zzc.zza(com.google.android.gms.auth.account.zza, java.lang.String):void
    }
}
