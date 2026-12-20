package com.facebook.ads;
// SourceFile: FullScreenAd.java from classes.dex
public  abstract interface FullScreenAd implements com.facebook.ads.Ad {
    public abstract buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
    }
    public abstract buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
    }
    public abstract show():boolean {
    }
}
