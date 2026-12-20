package com.google.ads.interactivemedia.v3.api;
// SourceFile: IMASDK from classes.dex
public class ImaSdkFactory {
    private static com.google.ads.interactivemedia.v3.api.ImaSdkFactory instance;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private createAdsLoader(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):com.google.ads.interactivemedia.v3.api.AdsLoader {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.obf.gp
        // invoke: com.google.obf.gp.<init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):void
        // invoke: com.google.obf.gp.a():void
    }
    private createAdsLoader(android.content.Context, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):com.google.ads.interactivemedia.v3.api.AdsLoader {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.obf.hg->b:android.net.Uri
        // field-ref: com.google.obf.hg->c:android.net.Uri
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkSettings.isDebugMode():boolean
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkFactory.createAdsLoader(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings, com.google.ads.interactivemedia.v3.impl.data.TestingConfiguration):com.google.ads.interactivemedia.v3.api.AdsLoader
    }
    public static getInstance():com.google.ads.interactivemedia.v3.api.ImaSdkFactory {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.ImaSdkFactory
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkFactory->instance:com.google.ads.interactivemedia.v3.api.ImaSdkFactory
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkFactory->instance:com.google.ads.interactivemedia.v3.api.ImaSdkFactory
        // field-ref: com.google.ads.interactivemedia.v3.api.ImaSdkFactory->instance:com.google.ads.interactivemedia.v3.api.ImaSdkFactory
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkFactory.<init>():void
    }
    public createAdDisplayContainer():com.google.ads.interactivemedia.v3.api.AdDisplayContainer {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.gj
        // invoke: com.google.obf.gj.<init>():void
    }
    public createAdsLoader(android.content.Context):com.google.ads.interactivemedia.v3.api.AdsLoader {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkFactory.createImaSdkSettings():com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkFactory.createAdsLoader(android.content.Context, com.google.ads.interactivemedia.v3.api.ImaSdkSettings):com.google.ads.interactivemedia.v3.api.AdsLoader
    }
    public createAdsLoader(android.content.Context, com.google.ads.interactivemedia.v3.api.ImaSdkSettings):com.google.ads.interactivemedia.v3.api.AdsLoader {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.obf.gp
        // field-ref: com.google.obf.hg->b:android.net.Uri
        // field-ref: com.google.obf.hg->c:android.net.Uri
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkSettings.isDebugMode():boolean
        // invoke: com.google.obf.gp.<init>(android.content.Context, android.net.Uri, com.google.ads.interactivemedia.v3.api.ImaSdkSettings):void
    }
    public createAdsRenderingSettings():com.google.ads.interactivemedia.v3.api.AdsRenderingSettings {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.gt
        // invoke: com.google.obf.gt.<init>():void
    }
    public createAdsRequest():com.google.ads.interactivemedia.v3.api.AdsRequest {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.gu
        // invoke: com.google.obf.gu.<init>():void
    }
    public createCompanionAdSlot():com.google.ads.interactivemedia.v3.api.CompanionAdSlot {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.gz
        // invoke: com.google.obf.gz.<init>():void
    }
    public createImaSdkSettings():com.google.ads.interactivemedia.v3.api.ImaSdkSettings {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.ImaSdkSettings
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkSettings.<init>():void
    }
    public createLiveStreamRequest(java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer):com.google.ads.interactivemedia.v3.api.StreamRequest {
        // registers=5, insnsUnits=15, instructions=6, tries=0
        // type-ref: com.google.obf.hr
        // invoke: com.google.obf.hr.<init>():void
        // invoke: com.google.obf.hr.a(java.lang.String):void
        // invoke: com.google.obf.hr.d(java.lang.String):void
        // invoke: com.google.obf.hr.a(com.google.ads.interactivemedia.v3.api.StreamDisplayContainer):void
    }
    public createStreamDisplayContainer():com.google.ads.interactivemedia.v3.api.StreamDisplayContainer {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.hp
        // invoke: com.google.obf.hp.<init>():void
    }
    public createVodStreamRequest(java.lang.String, java.lang.String, java.lang.String, com.google.ads.interactivemedia.v3.api.StreamDisplayContainer):com.google.ads.interactivemedia.v3.api.StreamRequest {
        // registers=6, insnsUnits=18, instructions=7, tries=0
        // type-ref: com.google.obf.hr
        // invoke: com.google.obf.hr.<init>():void
        // invoke: com.google.obf.hr.b(java.lang.String):void
        // invoke: com.google.obf.hr.c(java.lang.String):void
        // invoke: com.google.obf.hr.d(java.lang.String):void
        // invoke: com.google.obf.hr.a(com.google.ads.interactivemedia.v3.api.StreamDisplayContainer):void
    }
}
