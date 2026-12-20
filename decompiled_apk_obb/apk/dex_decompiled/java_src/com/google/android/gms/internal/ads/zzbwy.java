package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbwy extends com.google.android.gms.internal.ads.zzbvu {
    private final com.google.android.gms.ads.mediation.UnifiedNativeAdMapper zza;

    public <init>(com.google.android.gms.ads.mediation.UnifiedNativeAdMapper):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.internal.ads.zzbvu.<init>():void
    }
    public final zzA():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getDuration():float
    }
    public final zzB():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getCurrentTime():float
    }
    public final zze():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getHeadline():java.lang.String
    }
    public final zzf():java.util.List {
        // registers=12, insnsUnits=61, instructions=31, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.ads.formats.NativeAd$Image
        // type-ref: com.google.android.gms.internal.ads.zzblr
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getImages():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.getDrawable():android.graphics.drawable.Drawable
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.getUri():android.net.Uri
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.getScale():double
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.zza():int
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.zzb():int
        // invoke: com.google.android.gms.internal.ads.zzblr.<init>(android.graphics.drawable.Drawable, android.net.Uri, double, int, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzg():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getBody():java.lang.String
    }
    public final zzh():com.google.android.gms.internal.ads.zzbmh {
        // registers=10, insnsUnits=37, instructions=20, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzblr
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getIcon():com.google.android.gms.ads.formats.NativeAd$Image
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.getDrawable():android.graphics.drawable.Drawable
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.getUri():android.net.Uri
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.getScale():double
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.zza():int
        // invoke: com.google.android.gms.ads.formats.NativeAd$Image.zzb():int
        // invoke: com.google.android.gms.internal.ads.zzblr.<init>(android.graphics.drawable.Drawable, android.net.Uri, double, int, int):void
    }
    public final zzi():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getCallToAction():java.lang.String
    }
    public final zzj():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getAdvertiser():java.lang.String
    }
    public final zzk():double {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getStarRating():java.lang.Double
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getStarRating():java.lang.Double
        // invoke: java.lang.Double.doubleValue():double
    }
    public final zzl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getStore():java.lang.String
    }
    public final zzm():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getPrice():java.lang.String
    }
    public final zzn():com.google.android.gms.internal.ads.zzbhc {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.zzc():com.google.android.gms.ads.VideoController
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.zzc():com.google.android.gms.ads.VideoController
        // invoke: com.google.android.gms.ads.VideoController.zzb():com.google.android.gms.internal.ads.zzbhc
    }
    public final zzo():com.google.android.gms.internal.ads.zzblz {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzp():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getAdChoicesContent():android.view.View
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzq():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.zzd():android.view.View
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzr():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.zze():java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zzs():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getExtras():android.os.Bundle
    }
    public final zzt():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getOverrideImpressionRecording():boolean
    }
    public final zzu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getOverrideClickHandling():boolean
    }
    public final zzv():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.recordImpression():void
    }
    public final zzw(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.handleClick(android.view.View):void
    }
    public final zzx(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.trackViews(android.view.View, java.util.Map, java.util.Map):void
    }
    public final zzy(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.untrackView(android.view.View):void
    }
    public final zzz():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbwy->zza:com.google.android.gms.ads.mediation.UnifiedNativeAdMapper
        // invoke: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper.getMediaContentAspectRatio():float
    }
}
