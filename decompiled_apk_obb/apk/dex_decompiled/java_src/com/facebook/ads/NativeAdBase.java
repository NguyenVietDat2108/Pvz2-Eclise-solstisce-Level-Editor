package com.facebook.ads;
// SourceFile: NativeAdBase.java from classes.dex
public abstract class NativeAdBase implements com.facebook.ads.Ad {
    final com.facebook.ads.internal.api.NativeAdBaseApi mNativeAdBaseApi;

    <init>(android.content.Context, com.facebook.ads.NativeAdBase):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdBaseApi(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdBaseApi
    }
    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdBaseApi(android.content.Context, java.lang.String):com.facebook.ads.internal.api.NativeAdBaseApi
    }
    public <init>(com.facebook.ads.internal.api.NativeAdBaseApi):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: java.lang.Object.<init>():void
    }
    public static fromBidPayload(android.content.Context, java.lang.String, java.lang.String):com.facebook.ads.NativeAdBase {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdBaseFromBidPayload(android.content.Context, java.lang.String, java.lang.String):com.facebook.ads.NativeAdBase
    }
    public buildLoadAdConfig():com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.buildLoadAdConfig(com.facebook.ads.NativeAdBase):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.destroy():void
    }
    public downloadMedia():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.downloadMedia():void
    }
    public getAdBodyText():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdBodyText():java.lang.String
    }
    public getAdCallToAction():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdCallToAction():java.lang.String
    }
    public getAdChoicesIcon():com.facebook.ads.NativeAdBase$Image {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$Image
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdChoicesIcon():com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdChoicesIcon():com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.NativeAdBase$Image.<init>(com.facebook.ads.internal.api.NativeAdImageApi):void
    }
    public getAdChoicesImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdChoicesImageUrl():java.lang.String
    }
    public getAdChoicesLinkUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdChoicesLinkUrl():java.lang.String
    }
    public getAdChoicesText():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdChoicesText():java.lang.String
    }
    public getAdCoverImage():com.facebook.ads.NativeAdBase$Image {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$Image
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdCoverImage():com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdCoverImage():com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.NativeAdBase$Image.<init>(com.facebook.ads.internal.api.NativeAdImageApi):void
    }
    public getAdHeadline():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdHeadline():java.lang.String
    }
    public getAdIcon():com.facebook.ads.NativeAdBase$Image {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$Image
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdIcon():com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdIcon():com.facebook.ads.internal.api.NativeAdImageApi
        // invoke: com.facebook.ads.NativeAdBase$Image.<init>(com.facebook.ads.internal.api.NativeAdImageApi):void
    }
    public getAdLinkDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdLinkDescription():java.lang.String
    }
    public getAdSocialContext():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdSocialContext():java.lang.String
    }
    public getAdStarRating():com.facebook.ads.NativeAdBase$Rating {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$Rating
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdStarRating():com.facebook.ads.internal.api.NativeAdRatingApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdStarRating():com.facebook.ads.internal.api.NativeAdRatingApi
        // invoke: com.facebook.ads.NativeAdBase$Rating.<init>(com.facebook.ads.internal.api.NativeAdRatingApi):void
    }
    public getAdTranslation():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdTranslation():java.lang.String
    }
    public getAdUntrimmedBodyText():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdUntrimmedBodyText():java.lang.String
    }
    public getAdViewAttributes():com.facebook.ads.NativeAdViewAttributes {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.NativeAdViewAttributes
        // invoke: com.facebook.ads.NativeAdViewAttributes.<init>():void
    }
    public getAdvertiserName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAdvertiserName():java.lang.String
    }
    public getAspectRatio():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getAspectRatio():float
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getId():java.lang.String
    }
    public getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
    }
    public getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getPlacementId():java.lang.String
    }
    public getPreloadedIconViewDrawable():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getPreloadedIconViewDrawable():android.graphics.drawable.Drawable
    }
    public getPromotedTranslation():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getPromotedTranslation():java.lang.String
    }
    public getSponsoredTranslation():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.getSponsoredTranslation():java.lang.String
    }
    public hasCallToAction():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.hasCallToAction():boolean
    }
    public isAdInvalidated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.isAdInvalidated():boolean
    }
    public isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.isAdLoaded():boolean
    }
    public isNativeConfigEnabled():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public loadAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.loadAd():void
    }
    public loadAd(com.facebook.ads.NativeAdBase$NativeLoadAdConfig):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.loadAd(com.facebook.ads.NativeAdBase$NativeLoadAdConfig):void
    }
    public onCtaBroadcast():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.onCtaBroadcast():void
    }
    public setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.setExtraHints(com.facebook.ads.ExtraHints):void
    }
    public setOnTouchListener(android.view.View$OnTouchListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.setOnTouchListener(android.view.View$OnTouchListener):void
    }
    public unregisterView():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.NativeAdBase->mNativeAdBaseApi:com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.unregisterView():void
    }
}
