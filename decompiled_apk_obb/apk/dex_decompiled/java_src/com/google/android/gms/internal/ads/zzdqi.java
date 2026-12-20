package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdqi extends com.google.android.gms.internal.ads.zzbrz implements android.view.ViewTreeObserver$OnGlobalLayoutListener, android.view.ViewTreeObserver$OnScrollChangedListener, com.google.android.gms.internal.ads.zzblq {
    private android.view.View zza;
    private com.google.android.gms.internal.ads.zzbhc zzb;
    private com.google.android.gms.internal.ads.zzdmh zzc;
    private boolean zzd;
    private boolean zze;

    public <init>(com.google.android.gms.internal.ads.zzdmh, com.google.android.gms.internal.ads.zzdmm):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzb:com.google.android.gms.internal.ads.zzbhc
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzc:com.google.android.gms.internal.ads.zzdmh
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzbrz.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzH():android.view.View
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzw():com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzR():com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.internal.ads.zzdmm.zzR():com.google.android.gms.internal.ads.zzcml
        // invoke: com.google.android.gms.internal.ads.zzcml.zzaw(com.google.android.gms.internal.ads.zzblq):void
    }
    private final zzg():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    private final zzh():void {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzc:com.google.android.gms.internal.ads.zzdmh
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzdmh.zzC(android.view.View):boolean
        // invoke: com.google.android.gms.internal.ads.zzdmh.zzr(android.view.View, java.util.Map, java.util.Map, boolean):void
    }
    private static final zzi(com.google.android.gms.internal.ads.zzbsd, int):void {
        // registers=2, insnsUnits=11, instructions=6, tries=1
        // const-string: "#007 Could not call remote method."
        // invoke: com.google.android.gms.internal.ads.zzbsd.zzf(int):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final onGlobalLayout():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzh():void
    }
    public final onScrollChanged():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzh():void
    }
    public final zza():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzdqg
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.internal.ads.zzdqg.<init>(com.google.android.gms.internal.ads.zzdqi):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
    public final zzb():com.google.android.gms.internal.ads.zzbhc {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "getVideoController: Instream ad should not be used after destroyed"
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzb:com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
    }
    public final zzc():void {
        // registers=2, insnsUnits=26, instructions=13, tries=0
        // const-string: "#008 Must be called on the main UI thread."
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzc:com.google.android.gms.internal.ads.zzdmh
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzc:com.google.android.gms.internal.ads.zzdmh
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzb:com.google.android.gms.internal.ads.zzbhc
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzd:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzcxg.zzT():void
    }
    public final zzd(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.ads.zzbsd):void {
        // registers=6, insnsUnits=127, instructions=61, tries=1
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "Instream ad can not be shown after destroy()."
        // const-string: "Instream ad should not be used again."
        // const-string: "#007 Could not call remote method."
        // const-string: "can not get video view."
        // const-string: "can not get video controller."
        // const-string: "Instream internal error: "
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzb:com.google.android.gms.internal.ads.zzbhc
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zza:android.view.View
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzi(com.google.android.gms.internal.ads.zzbsd, int):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzi(com.google.android.gms.internal.ads.zzbsd, int):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzg():void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.ViewGroup.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzz():com.google.android.gms.internal.ads.zzcht
        // invoke: com.google.android.gms.internal.ads.zzcht.zza(android.view.View, android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzz():com.google.android.gms.internal.ads.zzcht
        // invoke: com.google.android.gms.internal.ads.zzcht.zzb(android.view.View, android.view.ViewTreeObserver$OnScrollChangedListener):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzbsd.zze():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzi(com.google.android.gms.internal.ads.zzbsd, int):void
    }
    public final zze(com.google.android.gms.dynamic.IObjectWrapper):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // const-string: "#008 Must be called on the main UI thread."
        // type-ref: com.google.android.gms.internal.ads.zzdqh
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdqh.<init>(com.google.android.gms.internal.ads.zzdqi):void
        // invoke: com.google.android.gms.internal.ads.zzdqi.zzd(com.google.android.gms.dynamic.IObjectWrapper, com.google.android.gms.internal.ads.zzbsd):void
    }
    public final zzf():com.google.android.gms.internal.ads.zzbme {
        // registers=3, insnsUnits=38, instructions=20, tries=0
        // const-string: "#008 Must be called on the main UI thread."
        // const-string: "getVideoController: Instream ad should not be used after destroyed"
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzc:com.google.android.gms.internal.ads.zzdmh
        // field-ref: com.google.android.gms.internal.ads.zzdqi->zzc:com.google.android.gms.internal.ads.zzdmh
        // invoke: com.google.android.gms.common.internal.Preconditions.checkMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzf(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzdmh.zzJ():com.google.android.gms.internal.ads.zzdmj
        // invoke: com.google.android.gms.internal.ads.zzdmh.zzJ():com.google.android.gms.internal.ads.zzdmj
        // invoke: com.google.android.gms.internal.ads.zzdmj.zza():com.google.android.gms.internal.ads.zzbme
    }
}
