package com.google.android.gms.ads.admanager;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdManagerAdRequest$Builder extends com.google.android.gms.ads.AdRequest$Builder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.AdRequest$Builder.<init>():void
    }
    public addCategoryExclusion(java.lang.String):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzH(java.lang.String):void
    }
    public addCustomTargeting(java.lang.String, java.lang.String):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzG(java.lang.String, java.lang.String):void
    }
    public addCustomTargeting(java.lang.String, java.util.List):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: ","
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzG(java.lang.String, java.lang.String):void
    }
    public final build():com.google.android.gms.ads.AdRequest {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder.build():com.google.android.gms.ads.admanager.AdManagerAdRequest
    }
    public build():com.google.android.gms.ads.admanager.AdManagerAdRequest {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest
        // invoke: com.google.android.gms.ads.admanager.AdManagerAdRequest.<init>(com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder, com.google.android.gms.ads.admanager.zza):void
    }
    public final setAdInfo(com.google.android.gms.ads.query.AdInfo):com.google.android.gms.ads.AdRequest$Builder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder.setAdInfo(com.google.android.gms.ads.query.AdInfo):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder
    }
    public setAdInfo(com.google.android.gms.ads.query.AdInfo):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzJ(com.google.android.gms.ads.query.AdInfo):void
    }
    public final setAdString(java.lang.String):com.google.android.gms.ads.AdRequest$Builder {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder.setAdString(java.lang.String):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder
    }
    public setAdString(java.lang.String):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzK(java.lang.String):void
    }
    public setPublisherProvidedId(java.lang.String):com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.admanager.AdManagerAdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzD(java.lang.String):void
    }
}
