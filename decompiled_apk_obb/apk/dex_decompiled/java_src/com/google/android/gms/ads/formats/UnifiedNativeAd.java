package com.google.android.gms.ads.formats;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class UnifiedNativeAd {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract cancelUnconfirmedClick():void {
    }
    public abstract destroy():void {
    }
    public abstract enableCustomClickGesture():void {
    }
    public abstract getAdChoicesInfo():com.google.android.gms.ads.formats.NativeAd$AdChoicesInfo {
    }
    public abstract getAdvertiser():java.lang.String {
    }
    public abstract getBody():java.lang.String {
    }
    public abstract getCallToAction():java.lang.String {
    }
    public abstract getExtras():android.os.Bundle {
    }
    public abstract getHeadline():java.lang.String {
    }
    public abstract getIcon():com.google.android.gms.ads.formats.NativeAd$Image {
    }
    public abstract getImages():java.util.List {
    }
    public abstract getMediaContent():com.google.android.gms.ads.MediaContent {
    }
    public abstract getMediationAdapterClassName():java.lang.String {
    }
    public abstract getMuteThisAdReasons():java.util.List {
    }
    public abstract getPrice():java.lang.String {
    }
    public abstract getResponseInfo():com.google.android.gms.ads.ResponseInfo {
    }
    public abstract getStarRating():java.lang.Double {
    }
    public abstract getStore():java.lang.String {
    }
    public abstract getVideoController():com.google.android.gms.ads.VideoController {
    }
    public abstract isCustomClickGestureEnabled():boolean {
    }
    public abstract isCustomMuteThisAdEnabled():boolean {
    }
    public abstract muteThisAd(com.google.android.gms.ads.MuteThisAdReason):void {
    }
    public abstract performClick(android.os.Bundle):void {
    }
    public abstract recordCustomClickGesture():void {
    }
    public abstract recordImpression(android.os.Bundle):boolean {
    }
    public abstract reportTouchEvent(android.os.Bundle):void {
    }
    public abstract setMuteThisAdListener(com.google.android.gms.ads.MuteThisAdListener):void {
    }
    public abstract setOnPaidEventListener(com.google.android.gms.ads.OnPaidEventListener):void {
    }
    public abstract setUnconfirmedClickListener(com.google.android.gms.ads.formats.UnifiedNativeAd$UnconfirmedClickListener):void {
    }
    public abstract zza():java.lang.Object {
    }
}
