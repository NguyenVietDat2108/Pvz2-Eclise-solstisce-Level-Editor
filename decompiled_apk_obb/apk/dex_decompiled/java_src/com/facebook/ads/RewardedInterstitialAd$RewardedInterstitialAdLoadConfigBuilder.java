package com.facebook.ads;
// SourceFile: RewardedInterstitialAd.java from classes.dex
public  abstract interface RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder implements com.facebook.ads.Ad$LoadConfigBuilder {
    public abstract build():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig {
    }
    public abstract withAdListener(com.facebook.ads.RewardedInterstitialAdListener):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
    }
    public abstract withBid(java.lang.String):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
    }
    public abstract withFailOnCacheFailureEnabled(boolean):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
    }
    public abstract withRewardData(com.facebook.ads.RewardData):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
    }
}
