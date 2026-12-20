package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzchu extends com.google.android.gms.internal.ads.zzchw implements android.view.ViewTreeObserver$OnGlobalLayoutListener {
    private final java.lang.ref.WeakReference zza;

    public <init>(android.view.View, android.view.ViewTreeObserver$OnGlobalLayoutListener):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzchu->zza:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.internal.ads.zzchw.<init>(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onGlobalLayout():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: com.google.android.gms.internal.ads.zzchu->zza:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.ViewTreeObserver$OnGlobalLayoutListener.onGlobalLayout():void
        // invoke: com.google.android.gms.internal.ads.zzchw.zzd():void
    }
    protected final zza(android.view.ViewTreeObserver):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    protected final zzb(android.view.ViewTreeObserver):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.ads.internal.zzt.zze():com.google.android.gms.ads.internal.util.zzad
        // invoke: android.view.ViewTreeObserver.removeOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
}
