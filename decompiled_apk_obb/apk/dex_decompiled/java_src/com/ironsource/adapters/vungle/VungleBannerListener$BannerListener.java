package com.ironsource.adapters.vungle;
// SourceFile: VungleBannerListener.java from classes2.dex
abstract interface VungleBannerListener$BannerListener {
    public abstract onBannerAdViewed(java.lang.String):void {
    }
    public abstract onBannerClick(java.lang.String):void {
    }
    public abstract onBannerError(java.lang.String, com.vungle.warren.error.VungleException):void {
    }
    public abstract onBannerLeftApplication(java.lang.String):void {
    }
    public abstract onBannerLoadSuccess(java.lang.String):void {
    }
}
