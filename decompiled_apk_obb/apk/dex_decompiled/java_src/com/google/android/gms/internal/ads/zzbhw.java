package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbhw implements com.google.android.gms.ads.MediaContent {
    private final com.google.android.gms.internal.ads.zzbme zza;
    private final com.google.android.gms.ads.VideoController zzb;

    public <init>(com.google.android.gms.internal.ads.zzbme):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zzb:com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.VideoController.<init>():void
    }
    public final getAspectRatio():float {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbme.zze():float
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getCurrentTime():float {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbme.zzi():float
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getDuration():float {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbme.zzh():float
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getMainImage():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=23, instructions=13, tries=1
        // const-string: ""
        // type-ref: android.graphics.drawable.Drawable
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbme.zzg():com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getVideoController():com.google.android.gms.ads.VideoController {
        // registers=3, insnsUnits=29, instructions=15, tries=1
        // const-string: "Exception occurred while getting video controller"
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zzb:com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zzb:com.google.android.gms.ads.VideoController
        // invoke: com.google.android.gms.internal.ads.zzbme.zzj():com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.internal.ads.zzbme.zzj():com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.ads.VideoController.zza(com.google.android.gms.internal.ads.zzbhc):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final hasVideoContent():boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.internal.ads.zzbme.zzk():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final setMainImage(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbme.zzf(com.google.android.gms.dynamic.IObjectWrapper):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zza():com.google.android.gms.internal.ads.zzbme {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbhw->zza:com.google.android.gms.internal.ads.zzbme
    }
}
