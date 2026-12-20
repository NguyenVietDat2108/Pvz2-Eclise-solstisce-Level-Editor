package com.facebook.ads.internal.api;
// SourceFile: NativeAdBaseApi.java from classes.dex
public  abstract interface NativeAdBaseApi {
    public abstract buildLoadAdConfig(com.facebook.ads.NativeAdBase):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
    }
    public abstract destroy():void {
    }
    public abstract downloadMedia():void {
    }
    public abstract getAdBodyText():java.lang.String {
    }
    public abstract getAdCallToAction():java.lang.String {
    }
    public abstract getAdChoicesIcon():com.facebook.ads.internal.api.NativeAdImageApi {
    }
    public abstract getAdChoicesImageUrl():java.lang.String {
    }
    public abstract getAdChoicesLinkUrl():java.lang.String {
    }
    public abstract getAdChoicesText():java.lang.String {
    }
    public abstract getAdCoverImage():com.facebook.ads.internal.api.NativeAdImageApi {
    }
    public abstract getAdHeadline():java.lang.String {
    }
    public abstract getAdIcon():com.facebook.ads.internal.api.NativeAdImageApi {
    }
    public abstract getAdLinkDescription():java.lang.String {
    }
    public abstract getAdSocialContext():java.lang.String {
    }
    public abstract getAdStarRating():com.facebook.ads.internal.api.NativeAdRatingApi {
    }
    public abstract getAdTranslation():java.lang.String {
    }
    public abstract getAdUntrimmedBodyText():java.lang.String {
    }
    public abstract getAdvertiserName():java.lang.String {
    }
    public abstract getAspectRatio():float {
    }
    public abstract getId():java.lang.String {
    }
    public abstract getPlacementId():java.lang.String {
    }
    public abstract getPreloadedIconViewDrawable():android.graphics.drawable.Drawable {
    }
    public abstract getPromotedTranslation():java.lang.String {
    }
    public abstract getSponsoredTranslation():java.lang.String {
    }
    public abstract hasCallToAction():boolean {
    }
    public abstract isAdInvalidated():boolean {
    }
    public abstract isAdLoaded():boolean {
    }
    public abstract loadAd():void {
    }
    public abstract loadAd(com.facebook.ads.NativeAdBase$NativeLoadAdConfig):void {
    }
    public abstract onCtaBroadcast():void {
    }
    public abstract setExtraHints(com.facebook.ads.ExtraHints):void {
    }
    public abstract setOnTouchListener(android.view.View$OnTouchListener):void {
    }
    public abstract unregisterView():void {
    }
}
