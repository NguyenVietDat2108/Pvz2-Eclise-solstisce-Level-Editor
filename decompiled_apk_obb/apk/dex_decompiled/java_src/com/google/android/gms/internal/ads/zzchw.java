package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzchw {
    private final java.lang.ref.WeakReference zza;

    public <init>(android.view.View):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzchw->zza:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    protected abstract zza(android.view.ViewTreeObserver):void {
    }
    protected abstract zzb(android.view.ViewTreeObserver):void {
    }
    public final zzc():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzchw.zze():android.view.ViewTreeObserver
        // invoke: com.google.android.gms.internal.ads.zzchw.zza(android.view.ViewTreeObserver):void
    }
    public final zzd():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzchw.zze():android.view.ViewTreeObserver
        // invoke: com.google.android.gms.internal.ads.zzchw.zzb(android.view.ViewTreeObserver):void
    }
    protected final zze():android.view.ViewTreeObserver {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzchw->zza:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
    }
}
