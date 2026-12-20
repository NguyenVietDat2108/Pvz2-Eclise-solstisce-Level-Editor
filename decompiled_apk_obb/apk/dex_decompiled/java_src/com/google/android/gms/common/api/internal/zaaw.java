package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaaw implements com.google.android.gms.common.api.ResultCallback {
    final com.google.android.gms.common.api.internal.StatusPendingResult zaa;
    final boolean zab;
    final com.google.android.gms.common.api.GoogleApiClient zac;
    final com.google.android.gms.common.api.internal.zaaz zad;

    <init>(com.google.android.gms.common.api.internal.zaaz, com.google.android.gms.common.api.internal.StatusPendingResult, boolean, com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zad:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zaa:com.google.android.gms.common.api.internal.StatusPendingResult
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zac:com.google.android.gms.common.api.GoogleApiClient
        // invoke: java.lang.Object.<init>():void
    }
    public final onResult(com.google.android.gms.common.api.Result):void {
        // registers=3, insnsUnits=52, instructions=24, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zad:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zad:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zad:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zaa:com.google.android.gms.common.api.internal.StatusPendingResult
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zab:boolean
        // field-ref: com.google.android.gms.common.api.internal.zaaw->zac:com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.common.api.internal.zaaz.zak(com.google.android.gms.common.api.internal.zaaz):android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getInstance(android.content.Context):com.google.android.gms.auth.api.signin.internal.Storage
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zac():void
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.internal.zaaz.isConnected():boolean
        // invoke: com.google.android.gms.common.api.internal.zaaz.disconnect():void
        // invoke: com.google.android.gms.common.api.internal.zaaz.connect():void
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.disconnect():void
    }
}
