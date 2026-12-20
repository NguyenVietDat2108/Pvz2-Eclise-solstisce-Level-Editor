package com.google.android.gms.auth.account;
// from classes.dex
public class WorkAccount {
    public static final com.google.android.gms.common.api.Api API;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder CLIENT_BUILDER;
    private static final com.google.android.gms.common.api.Api$ClientKey CLIENT_KEY;
    public static final com.google.android.gms.auth.account.WorkAccountApi WorkAccountApi;

    static <clinit>():void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "WorkAccount.API"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.auth.account.zzf
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.internal.auth.zzh
        // field-ref: com.google.android.gms.auth.account.WorkAccount->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.auth.account.WorkAccount->CLIENT_BUILDER:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.auth.account.WorkAccount->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.auth.account.WorkAccount->WorkAccountApi:com.google.android.gms.auth.account.WorkAccountApi
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.auth.account.zzf.<init>():void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.internal.auth.zzh.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getClient(android.app.Activity):com.google.android.gms.auth.account.WorkAccountClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.auth.account.WorkAccountClient
        // invoke: com.google.android.gms.auth.account.WorkAccountClient.<init>(android.app.Activity):void
    }
    public static getClient(android.content.Context):com.google.android.gms.auth.account.WorkAccountClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.auth.account.WorkAccountClient
        // invoke: com.google.android.gms.auth.account.WorkAccountClient.<init>(android.content.Context):void
    }
}
