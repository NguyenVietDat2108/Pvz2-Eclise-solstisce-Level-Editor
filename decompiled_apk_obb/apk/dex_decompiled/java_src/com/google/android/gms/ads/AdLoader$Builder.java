package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class AdLoader$Builder {
    private final android.content.Context zza;
    private final com.google.android.gms.internal.ads.zzbfj zzb;

    public <init>(android.content.Context, java.lang.String):void {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // const-string: "context cannot be null"
        // type-ref: android.content.Context
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzl(android.content.Context, java.lang.String, com.google.android.gms.internal.ads.zzbvg):com.google.android.gms.internal.ads.zzbfj
        // invoke: java.lang.Object.<init>():void
    }
    public build():com.google.android.gms.ads.AdLoader {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "Failed to build AdLoader."
        // type-ref: com.google.android.gms.ads.AdLoader
        // type-ref: com.google.android.gms.internal.ads.zzbib
        // type-ref: com.google.android.gms.ads.AdLoader
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // field-ref: com.google.android.gms.internal.ads.zzbdk->zza:com.google.android.gms.internal.ads.zzbdk
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbdk->zza:com.google.android.gms.internal.ads.zzbdk
        // invoke: com.google.android.gms.internal.ads.zzbfj.zze():com.google.android.gms.internal.ads.zzbfg
        // invoke: com.google.android.gms.ads.AdLoader.<init>(android.content.Context, com.google.android.gms.internal.ads.zzbfg, com.google.android.gms.internal.ads.zzbdk):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzbib.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbib.zzc():com.google.android.gms.internal.ads.zzbfg
        // invoke: com.google.android.gms.ads.AdLoader.<init>(android.content.Context, com.google.android.gms.internal.ads.zzbfg, com.google.android.gms.internal.ads.zzbdk):void
    }
    public forAdManagerAdView(com.google.android.gms.ads.formats.OnAdManagerAdViewLoadedListener, com.google.android.gms.ads.AdSize[]):com.google.android.gms.ads.AdLoader$Builder {
        // registers=5, insnsUnits=38, instructions=19, tries=1
        // const-string: "Failed to add Google Ad Manager banner ad listener"
        // const-string: "The supported ad sizes must contain at least one valid ad size."
        // type-ref: com.google.android.gms.internal.ads.zzbdl
        // type-ref: com.google.android.gms.internal.ads.zzbon
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzbdl.<init>(android.content.Context, com.google.android.gms.ads.AdSize[]):void
        // invoke: com.google.android.gms.internal.ads.zzbon.<init>(com.google.android.gms.ads.formats.OnAdManagerAdViewLoadedListener):void
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzk(com.google.android.gms.internal.ads.zzbns, com.google.android.gms.internal.ads.zzbdl):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public forCustomFormatAd(java.lang.String, com.google.android.gms.ads.nativead.NativeCustomFormatAd$OnCustomFormatAdLoadedListener, com.google.android.gms.ads.nativead.NativeCustomFormatAd$OnCustomClickListener):com.google.android.gms.ads.AdLoader$Builder {
        // registers=5, insnsUnits=26, instructions=13, tries=1
        // const-string: "Failed to add custom format ad listener"
        // type-ref: com.google.android.gms.internal.ads.zzbyy
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzbyy.<init>(com.google.android.gms.ads.nativead.NativeCustomFormatAd$OnCustomFormatAdLoadedListener, com.google.android.gms.ads.nativead.NativeCustomFormatAd$OnCustomClickListener):void
        // invoke: com.google.android.gms.internal.ads.zzbyy.zzc():com.google.android.gms.internal.ads.zzbno
        // invoke: com.google.android.gms.internal.ads.zzbyy.zzd():com.google.android.gms.internal.ads.zzbnl
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzi(java.lang.String, com.google.android.gms.internal.ads.zzbno, com.google.android.gms.internal.ads.zzbnl):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public forCustomTemplateAd(java.lang.String, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomTemplateAdLoadedListener, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomClickListener):com.google.android.gms.ads.AdLoader$Builder {
        // registers=5, insnsUnits=26, instructions=13, tries=1
        // const-string: "Failed to add custom template ad listener"
        // type-ref: com.google.android.gms.internal.ads.zzbol
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzbol.<init>(com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomTemplateAdLoadedListener, com.google.android.gms.ads.formats.NativeCustomTemplateAd$OnCustomClickListener):void
        // invoke: com.google.android.gms.internal.ads.zzbol.zzc():com.google.android.gms.internal.ads.zzbno
        // invoke: com.google.android.gms.internal.ads.zzbol.zzd():com.google.android.gms.internal.ads.zzbnl
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzi(java.lang.String, com.google.android.gms.internal.ads.zzbno, com.google.android.gms.internal.ads.zzbnl):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public forNativeAd(com.google.android.gms.ads.nativead.NativeAd$OnNativeAdLoadedListener):com.google.android.gms.ads.AdLoader$Builder {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Failed to add google native ad listener"
        // type-ref: com.google.android.gms.internal.ads.zzbza
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzbza.<init>(com.google.android.gms.ads.nativead.NativeAd$OnNativeAdLoadedListener):void
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzm(com.google.android.gms.internal.ads.zzbnv):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public forUnifiedNativeAd(com.google.android.gms.ads.formats.UnifiedNativeAd$OnUnifiedNativeAdLoadedListener):com.google.android.gms.ads.AdLoader$Builder {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Failed to add google native ad listener"
        // type-ref: com.google.android.gms.internal.ads.zzboo
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzboo.<init>(com.google.android.gms.ads.formats.UnifiedNativeAd$OnUnifiedNativeAdLoadedListener):void
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzm(com.google.android.gms.internal.ads.zzbnv):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public withAdListener(com.google.android.gms.ads.AdListener):com.google.android.gms.ads.AdLoader$Builder {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Failed to set AdListener."
        // type-ref: com.google.android.gms.internal.ads.zzbdb
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzbdb.<init>(com.google.android.gms.ads.AdListener):void
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzf(com.google.android.gms.internal.ads.zzbfa):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public withAdManagerAdViewOptions(com.google.android.gms.ads.formats.AdManagerAdViewOptions):com.google.android.gms.ads.AdLoader$Builder {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // const-string: "Failed to specify Ad Manager banner ad options"
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzp(com.google.android.gms.ads.formats.AdManagerAdViewOptions):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public withNativeAdOptions(com.google.android.gms.ads.formats.NativeAdOptions):com.google.android.gms.ads.AdLoader$Builder {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "Failed to specify native ad options"
        // type-ref: com.google.android.gms.internal.ads.zzblv
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.internal.ads.zzblv.<init>(com.google.android.gms.ads.formats.NativeAdOptions):void
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzj(com.google.android.gms.internal.ads.zzblv):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
    public withNativeAdOptions(com.google.android.gms.ads.nativead.NativeAdOptions):com.google.android.gms.ads.AdLoader$Builder {
        // registers=13, insnsUnits=59, instructions=32, tries=1
        // const-string: "Failed to specify native ad options"
        // type-ref: com.google.android.gms.internal.ads.zzblv
        // type-ref: com.google.android.gms.internal.ads.zzbis
        // field-ref: com.google.android.gms.ads.AdLoader$Builder->zzb:com.google.android.gms.internal.ads.zzbfj
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.shouldReturnUrlsForImageAssets():boolean
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.shouldRequestMultipleImages():boolean
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.getAdChoicesPlacement():int
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.getVideoOptions():com.google.android.gms.ads.VideoOptions
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.getVideoOptions():com.google.android.gms.ads.VideoOptions
        // invoke: com.google.android.gms.internal.ads.zzbis.<init>(com.google.android.gms.ads.VideoOptions):void
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.zza():boolean
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions.getMediaAspectRatio():int
        // invoke: com.google.android.gms.internal.ads.zzblv.<init>(int, boolean, int, boolean, int, com.google.android.gms.internal.ads.zzbis, boolean, int):void
        // invoke: com.google.android.gms.internal.ads.zzbfj.zzj(com.google.android.gms.internal.ads.zzblv):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
    }
}
