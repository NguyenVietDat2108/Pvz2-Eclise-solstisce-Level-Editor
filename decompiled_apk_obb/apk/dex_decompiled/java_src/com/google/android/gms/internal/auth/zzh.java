package com.google.android.gms.internal.auth;
// from classes2.dex
public final class zzh implements com.google.android.gms.auth.account.WorkAccountApi {
    private static final com.google.android.gms.common.api.Status zzad;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.auth.zzh->zzad:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zzc():com.google.android.gms.common.api.Status {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzh->zzad:com.google.android.gms.common.api.Status
    }
    public final addWorkAccount(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzj
        // field-ref: com.google.android.gms.auth.account.WorkAccount->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.internal.auth.zzj.<init>(com.google.android.gms.internal.auth.zzh, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final removeWorkAccount(com.google.android.gms.common.api.GoogleApiClient, android.accounts.Account):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzl
        // field-ref: com.google.android.gms.auth.account.WorkAccount->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.internal.auth.zzl.<init>(com.google.android.gms.internal.auth.zzh, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient, android.accounts.Account):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final setWorkAuthenticatorEnabled(com.google.android.gms.common.api.GoogleApiClient, boolean):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.auth.zzh.setWorkAuthenticatorEnabledWithResult(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult
    }
    public final setWorkAuthenticatorEnabledWithResult(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzi
        // field-ref: com.google.android.gms.auth.account.WorkAccount->API:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.internal.auth.zzi.<init>(com.google.android.gms.internal.auth.zzh, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
