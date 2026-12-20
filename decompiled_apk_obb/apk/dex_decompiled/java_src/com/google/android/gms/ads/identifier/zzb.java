package com.google.android.gms.ads.identifier;
// SourceFile: com.google.android.gms:play-services-ads-identifier@@17.1.0 from classes.dex
final class zzb extends java.lang.Thread {
    final java.util.concurrent.CountDownLatch zza;
    boolean zzb;
    private final java.lang.ref.WeakReference zzc;
    private final long zzd;

    public <init>(com.google.android.gms.ads.identifier.AdvertisingIdClient, long):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzd:long
        // field-ref: com.google.android.gms.ads.identifier.zzb->zza:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzb:boolean
        // invoke: java.lang.Thread.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.google.android.gms.ads.identifier.zzb.start():void
    }
    private final zza():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzb:boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
    }
    public final run():void {
        // registers=5, insnsUnits=20, instructions=10, tries=1
        // field-ref: com.google.android.gms.ads.identifier.zzb->zza:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzd:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.android.gms.ads.identifier.zzb.zza():void
        // invoke: com.google.android.gms.ads.identifier.zzb.zza():void
    }
}
