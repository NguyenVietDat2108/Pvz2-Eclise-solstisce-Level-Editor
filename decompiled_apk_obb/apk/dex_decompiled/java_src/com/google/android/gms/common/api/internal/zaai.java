package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zaai implements com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks {
    private final java.lang.ref.WeakReference zaa;
    private final com.google.android.gms.common.api.Api zab;
    private final boolean zac;

    public <init>(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.api.Api, boolean):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zaai->zaa:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zaai->zab:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.zaai->zac:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    static zaa(com.google.android.gms.common.api.internal.zaai):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.zaai->zac:boolean
    }
    public final onReportServiceBinding(com.google.android.gms.common.ConnectionResult):void {
        // registers=6, insnsUnits=95, instructions=50, tries=2
        // const-string: "onReportServiceBinding must be called on the GoogleApiClient handler thread"
        // type-ref: com.google.android.gms.common.api.internal.zaar
        // field-ref: com.google.android.gms.common.api.internal.zaai->zaa:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.common.api.internal.zabd->zag:com.google.android.gms.common.api.internal.zaaz
        // field-ref: com.google.android.gms.common.api.internal.zaai->zab:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.common.api.internal.zaai->zac:boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.android.gms.common.api.internal.zaar.zal(com.google.android.gms.common.api.internal.zaar):com.google.android.gms.common.api.internal.zabd
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getLooper():android.os.Looper
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: com.google.android.gms.common.api.internal.zaar.zav(com.google.android.gms.common.api.internal.zaar, int):boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: com.google.android.gms.common.ConnectionResult.isSuccess():boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zaw(com.google.android.gms.common.api.internal.zaar, com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.api.Api, boolean):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zax(com.google.android.gms.common.api.internal.zaar):boolean
        // invoke: com.google.android.gms.common.api.internal.zaar.zau(com.google.android.gms.common.api.internal.zaar):void
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: com.google.android.gms.common.api.internal.zaar.zak(com.google.android.gms.common.api.internal.zaar):java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
}
