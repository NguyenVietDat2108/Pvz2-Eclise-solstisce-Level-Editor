package com.facebook.ads;
// SourceFile: InterstitialAd.java from classes.dex
public  abstract interface InterstitialAd$InterstitialAdLoadConfigBuilder implements com.facebook.ads.Ad$LoadConfigBuilder {
    public abstract build():com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig {
    }
    public abstract withAdCompanionView(boolean):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
    public abstract withAdListener(com.facebook.ads.InterstitialAdListener):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
    public abstract withBid(java.lang.String):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
    public abstract withCacheFlags(java.util.EnumSet):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
    public abstract withRewardData(com.facebook.ads.RewardData):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
    public abstract withRewardedAdListener(com.facebook.ads.RewardedAdListener):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
    }
}
