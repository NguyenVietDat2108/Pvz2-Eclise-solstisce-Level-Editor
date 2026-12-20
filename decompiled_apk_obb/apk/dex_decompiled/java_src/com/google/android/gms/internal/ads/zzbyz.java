package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbyz implements com.google.android.gms.ads.nativead.NativeCustomFormatAd {
    private final com.google.android.gms.internal.ads.zzbnb zza;
    private final com.google.android.gms.ads.nativead.MediaView zzb;
    private final com.google.android.gms.ads.VideoController zzc;
    private com.google.android.gms.ads.nativead.NativeCustomFormatAd$DisplayOpenMeasurement zzd;

    public <init>(com.google.android.gms.internal.ads.zzbnb):void {
        // registers=6, insnsUnits=63, instructions=35, tries=2
        // const-string: ""
        // type-ref: com.google.android.gms.ads.VideoController
        // type-ref: android.content.Context
        // type-ref: com.google.android.gms.ads.nativead.MediaView
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzc:com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzb:com.google.android.gms.ads.nativead.MediaView
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.VideoController.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzm():com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.ads.nativead.MediaView.<init>(android.content.Context):void
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzn(com.google.android.gms.dynamic.IObjectWrapper):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final destroy():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzl():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getAvailableAssetNames():java.util.List {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzg():java.util.List
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getCustomFormatId():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzh():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getDisplayOpenMeasurement():com.google.android.gms.ads.nativead.NativeCustomFormatAd$DisplayOpenMeasurement {
        // registers=3, insnsUnits=31, instructions=16, tries=1
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzbys
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzd:com.google.android.gms.ads.nativead.NativeCustomFormatAd$DisplayOpenMeasurement
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzd:com.google.android.gms.ads.nativead.NativeCustomFormatAd$DisplayOpenMeasurement
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzd:com.google.android.gms.ads.nativead.NativeCustomFormatAd$DisplayOpenMeasurement
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzo():boolean
        // invoke: com.google.android.gms.internal.ads.zzbys.<init>(com.google.android.gms.internal.ads.zzbnb):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getImage(java.lang.String):com.google.android.gms.ads.nativead.NativeAd$Image {
        // registers=3, insnsUnits=22, instructions=12, tries=1
        // const-string: ""
        // type-ref: com.google.android.gms.internal.ads.zzbyt
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzf(java.lang.String):com.google.android.gms.internal.ads.zzbmh
        // invoke: com.google.android.gms.internal.ads.zzbyt.<init>(com.google.android.gms.internal.ads.zzbmh):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getText(java.lang.String):java.lang.CharSequence {
        // registers=3, insnsUnits=15, instructions=9, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zze(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getVideoController():com.google.android.gms.ads.VideoController {
        // registers=3, insnsUnits=23, instructions=12, tries=1
        // const-string: "Exception occurred while getting video controller"
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzc:com.google.android.gms.ads.VideoController
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzc:com.google.android.gms.ads.VideoController
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzk():com.google.android.gms.internal.ads.zzbhc
        // invoke: com.google.android.gms.ads.VideoController.zza(com.google.android.gms.internal.ads.zzbhc):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final getVideoMediaView():com.google.android.gms.ads.nativead.MediaView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zzb:com.google.android.gms.ads.nativead.MediaView
    }
    public final performClick(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final recordImpression():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: ""
        // field-ref: com.google.android.gms.internal.ads.zzbyz->zza:com.google.android.gms.internal.ads.zzbnb
        // invoke: com.google.android.gms.internal.ads.zzbnb.zzj():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
    }
}
