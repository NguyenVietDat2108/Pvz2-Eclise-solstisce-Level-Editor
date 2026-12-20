package com.facebook.ads;
// SourceFile: NativeAdBase.java from classes.dex
public  abstract interface NativeAdBase$NativeAdLoadConfigBuilder implements com.facebook.ads.Ad$LoadConfigBuilder {
    public static final int UNKNOWN_IMAGE_SIZE;

    public abstract build():com.facebook.ads.NativeAdBase$NativeLoadAdConfig {
    }
    public abstract withAdListener(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
    }
    public abstract withBid(java.lang.String):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
    }
    public abstract withMediaCacheFlag(com.facebook.ads.NativeAdBase$MediaCacheFlag):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
    }
    public abstract withPreloadedIconView(int, int):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder {
    }
}
