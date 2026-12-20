package com.google.android.gms.internal.auth;
// from classes2.dex
final class zzi extends com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl {
    private final boolean zzae;

    <init>(com.google.android.gms.internal.auth.zzh, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient, boolean):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.auth.zzi->zzae:boolean
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.<init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient):void
    }
    protected final createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzp
        // invoke: com.google.android.gms.internal.auth.zzp.<init>(com.google.android.gms.common.api.Status):void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzr
        // type-ref: com.google.android.gms.auth.account.zzc
        // type-ref: com.google.android.gms.internal.auth.zzp
        // field-ref: com.google.android.gms.internal.auth.zzi->zzae:boolean
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.internal.auth.zzr.getService():android.os.IInterface
        // invoke: com.google.android.gms.auth.account.zzc.zzb(boolean):void
        // invoke: com.google.android.gms.internal.auth.zzp.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.internal.auth.zzi.setResult(com.google.android.gms.common.api.Result):void
    }
}
