package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
public final class zzw implements java.lang.Runnable {
    public final java.util.concurrent.Future zza;
    public final java.lang.Runnable zzb;

    public <init>(java.util.concurrent.Future, java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.android.billingclient.api.zzw->zza:java.util.concurrent.Future
        // field-ref: com.android.billingclient.api.zzw->zzb:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=33, instructions=16, tries=0
        // const-string: "BillingClient"
        // const-string: "Async task is taking too long, cancel it!"
        // field-ref: com.android.billingclient.api.zzw->zza:java.util.concurrent.Future
        // field-ref: com.android.billingclient.api.zzw->zzb:java.lang.Runnable
        // invoke: java.util.concurrent.Future.isDone():boolean
        // invoke: java.util.concurrent.Future.isCancelled():boolean
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: java.lang.Runnable.run():void
    }
}
