package com.google.android.gms.internal.auth-api-phone;
// from classes2.dex
abstract class zzm extends com.google.android.gms.common.api.internal.TaskApiCall {
    private com.google.android.gms.tasks.TaskCompletionSource zzf;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    <init>(com.google.android.gms.internal.auth-api-phone.zzk):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.auth-api-phone.zzm.<init>():void
    }
    protected doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.auth-api-phone.zzi
        // type-ref: com.google.android.gms.internal.auth-api-phone.zze
        // field-ref: com.google.android.gms.internal.auth-api-phone.zzm->zzf:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.internal.auth-api-phone.zzi.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.auth-api-phone.zzm.zza(com.google.android.gms.internal.auth-api-phone.zze):void
    }
    protected abstract zza(com.google.android.gms.internal.auth-api-phone.zze):void {
    }
    protected final zzb(com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.auth-api-phone.zzm->zzf:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.common.api.internal.TaskUtil.setResultOrApiException(com.google.android.gms.common.api.Status, com.google.android.gms.tasks.TaskCompletionSource):void
    }
}
