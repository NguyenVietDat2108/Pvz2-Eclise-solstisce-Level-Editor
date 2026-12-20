package com.google.android.gms.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface CustomEventListener {
    public abstract onAdClicked():void {
    }
    public abstract onAdClosed():void {
    }
    public abstract onAdFailedToLoad(int):void {
    }
    public abstract onAdFailedToLoad(com.google.android.gms.ads.AdError):void {
    }
    public abstract onAdLeftApplication():void {
    }
    public abstract onAdOpened():void {
    }
}
