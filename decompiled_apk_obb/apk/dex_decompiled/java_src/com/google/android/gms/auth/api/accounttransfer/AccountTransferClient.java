package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public class AccountTransferClient extends com.google.android.gms.common.api.GoogleApi {
    private static final com.google.android.gms.common.api.Api$ClientKey zzaj;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzak;
    private static final com.google.android.gms.common.api.Api zzal;

    static <clinit>():void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "AccountTransfer.ACCOUNT_TRANSFER_API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzc
        // type-ref: com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient->zzaj:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient->zzak:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient->zzal:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzc.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
    }
    <init>(android.app.Activity):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient->zzal:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.<init>():void
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setMapper(com.google.android.gms.common.api.internal.StatusExceptionMapper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.build():com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.app.Activity, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    <init>(android.content.Context):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // type-ref: com.google.android.gms.common.api.internal.ApiExceptionMapper
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient->zzal:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.<init>():void
        // invoke: com.google.android.gms.common.api.internal.ApiExceptionMapper.<init>():void
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.setMapper(com.google.android.gms.common.api.internal.StatusExceptionMapper):com.google.android.gms.common.api.GoogleApi$Settings$Builder
        // invoke: com.google.android.gms.common.api.GoogleApi$Settings$Builder.build():com.google.android.gms.common.api.GoogleApi$Settings
        // invoke: com.google.android.gms.common.api.GoogleApi.<init>(android.content.Context, com.google.android.gms.common.api.Api, com.google.android.gms.common.api.Api$ApiOptions, com.google.android.gms.common.api.GoogleApi$Settings):void
    }
    private static zza(com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferException
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferException.<init>(com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    static zzb(com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.Status):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.zza(com.google.android.gms.tasks.TaskCompletionSource, com.google.android.gms.common.api.Status):void
    }
    public getDeviceMetaData(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzv
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzg
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth.zzv.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzg.<init>(com.google.android.gms.auth.api.accounttransfer.AccountTransferClient, com.google.android.gms.internal.auth.zzv):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public notifyCompletion(java.lang.String, int):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzab
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzj
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth.zzab.<init>(java.lang.String, int):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzj.<init>(com.google.android.gms.auth.api.accounttransfer.AccountTransferClient, com.google.android.gms.internal.auth.zzab):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public retrieveData(java.lang.String):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzad
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zze
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth.zzad.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zze.<init>(com.google.android.gms.auth.api.accounttransfer.AccountTransferClient, com.google.android.gms.internal.auth.zzad):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.doRead(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public sendData(java.lang.String, byte[]):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzaf
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzd
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth.zzaf.<init>(java.lang.String, byte[]):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzd.<init>(com.google.android.gms.auth.api.accounttransfer.AccountTransferClient, com.google.android.gms.internal.auth.zzaf):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
    public showUserChallenge(java.lang.String, android.app.PendingIntent):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.auth.zzah
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zzi
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.auth.zzah.<init>(java.lang.String, android.app.PendingIntent):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zzi.<init>(com.google.android.gms.auth.api.accounttransfer.AccountTransferClient, com.google.android.gms.internal.auth.zzah):void
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.doWrite(com.google.android.gms.common.api.internal.TaskApiCall):com.google.android.gms.tasks.Task
    }
}
