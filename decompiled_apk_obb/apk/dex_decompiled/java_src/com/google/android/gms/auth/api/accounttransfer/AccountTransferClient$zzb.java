package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
abstract class AccountTransferClient$zzb extends com.google.android.gms.common.api.internal.TaskApiCall {
    private com.google.android.gms.tasks.TaskCompletionSource zzaw;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    <init>(com.google.android.gms.auth.api.accounttransfer.zzc):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient$zzb.<init>():void
    }
    protected doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzu
        // type-ref: com.google.android.gms.internal.auth.zzz
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient$zzb->zzaw:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.internal.auth.zzu.getService():android.os.IInterface
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient$zzb.zza(com.google.android.gms.internal.auth.zzz):void
    }
    protected final setResult(java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient$zzb->zzaw:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
    protected final zza(com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient$zzb->zzaw:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.zzb(com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.Status):void
    }
    protected abstract zza(com.google.android.gms.internal.auth.zzz):void {
    }
}
