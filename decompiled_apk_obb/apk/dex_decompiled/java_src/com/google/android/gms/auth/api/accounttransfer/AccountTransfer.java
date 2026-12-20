package com.google.android.gms.auth.api.accounttransfer;
// from classes.dex
public final class AccountTransfer {
    public static final java.lang.String ACTION_ACCOUNT_EXPORT_DATA_AVAILABLE;
    public static final java.lang.String ACTION_ACCOUNT_IMPORT_DATA_AVAILABLE;
    public static final java.lang.String ACTION_START_ACCOUNT_EXPORT;
    public static final java.lang.String KEY_EXTRA_ACCOUNT_TYPE;
    private static final com.google.android.gms.common.api.Api$ClientKey zzaj;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzak;
    private static final com.google.android.gms.common.api.Api zzal;
    private static final com.google.android.gms.auth.api.accounttransfer.zzb zzam;
    private static final com.google.android.gms.auth.api.accounttransfer.zzq zzan;

    static <clinit>():void {
        // registers=4, insnsUnits=38, instructions=17, tries=0
        // const-string: "AccountTransfer.ACCOUNT_TRANSFER_API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.auth.api.accounttransfer.zza
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.internal.auth.zzt
        // type-ref: com.google.android.gms.internal.auth.zzt
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransfer->zzaj:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransfer->zzak:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransfer->zzal:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransfer->zzam:com.google.android.gms.auth.api.accounttransfer.zzb
        // field-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransfer->zzan:com.google.android.gms.auth.api.accounttransfer.zzq
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.auth.api.accounttransfer.zza.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.internal.auth.zzt.<init>():void
        // invoke: com.google.android.gms.internal.auth.zzt.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAccountTransferClient(android.app.Activity):com.google.android.gms.auth.api.accounttransfer.AccountTransferClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.<init>(android.app.Activity):void
    }
    public static getAccountTransferClient(android.content.Context):com.google.android.gms.auth.api.accounttransfer.AccountTransferClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient
        // invoke: com.google.android.gms.auth.api.accounttransfer.AccountTransferClient.<init>(android.content.Context):void
    }
}
