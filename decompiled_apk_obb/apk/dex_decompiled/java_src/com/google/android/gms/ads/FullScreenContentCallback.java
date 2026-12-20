package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class FullScreenContentCallback {
    public static final int ERROR_CODE_AD_REUSED;
    public static final int ERROR_CODE_APP_NOT_FOREGROUND;
    public static final int ERROR_CODE_INTERNAL_ERROR;
    public static final int ERROR_CODE_MEDIATION_SHOW_ERROR;
    public static final int ERROR_CODE_NOT_READY;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onAdClicked():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onAdDismissedFullScreenContent():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onAdFailedToShowFullScreenContent(com.google.android.gms.ads.AdError):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdImpression():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onAdShowedFullScreenContent():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
