package com.google.android.gms.ads.nativead;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class NativeAdViewHolder {
    public static java.util.WeakHashMap zza;
    private com.google.android.gms.internal.ads.zzbmr zzb;
    private java.lang.ref.WeakReference zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zza:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.<init>():void
    }
    public <init>(android.view.View, java.util.Map, java.util.Map):void {
        // registers=5, insnsUnits=63, instructions=30, tries=0
        // const-string: "ContainerView must not be null"
        // const-string: "The provided containerView is of type of NativeAdView, which cannot be usedwith NativeAdViewHolder."
        // const-string: "The provided containerView is already in use with another NativeAdViewHolder."
        // type-ref: com.google.android.gms.ads.nativead.NativeAdView
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zza:java.util.WeakHashMap
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zza:java.util.WeakHashMap
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzb:com.google.android.gms.internal.ads.zzbmr
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzf(java.lang.String):void
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdViewHolder.zza(java.util.Map):java.util.HashMap
        // invoke: com.google.android.gms.ads.nativead.NativeAdViewHolder.zza(java.util.Map):java.util.HashMap
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbep.zzn(android.view.View, java.util.HashMap, java.util.HashMap):com.google.android.gms.internal.ads.zzbmr
    }
    private static final zza(java.util.Map):java.util.HashMap {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public final setClickConfirmingView(android.view.View):void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // const-string: "Unable to call setClickConfirmingView on delegate"
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzb:com.google.android.gms.internal.ads.zzbmr
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbmr.zzd(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public setNativeAd(com.google.android.gms.ads.nativead.NativeAd):void {
        // registers=4, insnsUnits=52, instructions=27, tries=1
        // const-string: "NativeAdViewHolder.setNativeAd containerView doesn't exist, returning"
        // const-string: "Unable to call setNativeAd on delegate"
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zza:java.util.WeakHashMap
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zza:java.util.WeakHashMap
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzb:com.google.android.gms.internal.ads.zzbmr
        // invoke: com.google.android.gms.ads.nativead.NativeAd.zza():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: java.util.WeakHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbmr.zzb(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public unregisterNativeAd():void {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // const-string: "Unable to call unregisterNativeAd on delegate"
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzb:com.google.android.gms.internal.ads.zzbmr
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.ads.nativead.NativeAdViewHolder->zza:java.util.WeakHashMap
        // invoke: com.google.android.gms.internal.ads.zzbmr.zzc():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.WeakHashMap.remove(java.lang.Object):java.lang.Object
    }
}
