package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzchv extends com.google.android.gms.internal.ads.zzchw implements android.view.ViewTreeObserver$OnScrollChangedListener {
    private final java.lang.ref.WeakReference zza;

    public <init>(android.view.View, android.view.ViewTreeObserver$OnScrollChangedListener):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzchv->zza:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.internal.ads.zzchw.<init>(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onScrollChanged():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.ViewTreeObserver$OnScrollChangedListener
        // field-ref: com.google.android.gms.internal.ads.zzchv->zza:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.ViewTreeObserver$OnScrollChangedListener.onScrollChanged():void
        // invoke: com.google.android.gms.internal.ads.zzchw.zzd():void
    }
    protected final zza(android.view.ViewTreeObserver):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.ViewTreeObserver.addOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
    }
    protected final zzb(android.view.ViewTreeObserver):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.ViewTreeObserver.removeOnScrollChangedListener(android.view.ViewTreeObserver$OnScrollChangedListener):void
    }
}
