package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzvn implements java.lang.Runnable {
    final com.google.android.gms.internal.ads.zzwc zza;
    final com.google.android.gms.internal.ads.zzvo zzb;

    <init>(com.google.android.gms.internal.ads.zzvo, com.google.android.gms.internal.ads.zzwc):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvn->zzb:com.google.android.gms.internal.ads.zzvo
        // field-ref: com.google.android.gms.internal.ads.zzvn->zza:com.google.android.gms.internal.ads.zzwc
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzvn->zzb:com.google.android.gms.internal.ads.zzvo
        // field-ref: com.google.android.gms.internal.ads.zzvn->zza:com.google.android.gms.internal.ads.zzwc
        // invoke: com.google.android.gms.internal.ads.zzvo.zza(com.google.android.gms.internal.ads.zzvo):java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
}
