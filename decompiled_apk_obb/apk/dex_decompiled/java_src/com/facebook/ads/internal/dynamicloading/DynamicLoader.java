package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoader.java from classes.dex
public  abstract interface DynamicLoader {
    public abstract createAdCompanionViewApi():com.facebook.ads.internal.api.AdCompanionViewApi {
    }
    public abstract createAdOptionsView(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int, com.facebook.ads.AdOptionsView):com.facebook.ads.internal.api.AdOptionsViewApi {
    }
    public abstract createAdOptionsView(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView):com.facebook.ads.internal.api.AdOptionsViewApi {
    }
    public abstract createAdSettingsApi():com.facebook.ads.internal.api.AdSettingsApi {
    }
    public abstract createAdSizeApi(int):com.facebook.ads.internal.api.AdSizeApi {
    }
    public abstract createAdViewApi(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi {
    }
    public abstract createAdViewApi(android.content.Context, java.lang.String, java.lang.String, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi {
    }
    public abstract createAudienceNetworkActivity(com.facebook.ads.AudienceNetworkActivity, com.facebook.ads.internal.api.AudienceNetworkActivityApi):com.facebook.ads.internal.api.AudienceNetworkActivityApi {
    }
    public abstract createAudienceNetworkAdsApi():com.facebook.ads.internal.api.AudienceNetworkAdsApi {
    }
    public abstract createBidderTokenProviderApi():com.facebook.ads.internal.api.BidderTokenProviderApi {
    }
    public abstract createDefaultMediaViewVideoRendererApi():com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi {
    }
    public abstract createInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.InterstitialAd):com.facebook.ads.internal.api.InterstitialAdApi {
    }
    public abstract createMediaViewApi():com.facebook.ads.internal.api.MediaViewApi {
    }
    public abstract createMediaViewVideoRendererApi():com.facebook.ads.internal.api.MediaViewVideoRendererApi {
    }
    public abstract createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi {
    }
    public abstract createNativeAdApi(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi {
    }
    public abstract createNativeAdBaseApi(android.content.Context, java.lang.String):com.facebook.ads.internal.api.NativeAdBaseApi {
    }
    public abstract createNativeAdBaseApi(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdBaseApi {
    }
    public abstract createNativeAdBaseFromBidPayload(android.content.Context, java.lang.String, java.lang.String):com.facebook.ads.NativeAdBase {
    }
    public abstract createNativeAdImageApi(org.json.JSONObject):com.facebook.ads.internal.api.NativeAdImageApi {
    }
    public abstract createNativeAdLayoutApi():com.facebook.ads.internal.api.NativeAdLayoutApi {
    }
    public abstract createNativeAdRatingApi(org.json.JSONObject):com.facebook.ads.internal.api.NativeAdRatingApi {
    }
    public abstract createNativeAdScrollViewApi(com.facebook.ads.NativeAdScrollView, android.content.Context, com.facebook.ads.NativeAdsManager, com.facebook.ads.NativeAdScrollView$AdViewProvider, int, com.facebook.ads.NativeAdView$Type, com.facebook.ads.NativeAdViewAttributes, int):com.facebook.ads.internal.api.NativeAdScrollViewApi {
    }
    public abstract createNativeAdViewApi():com.facebook.ads.internal.api.NativeAdViewApi {
    }
    public abstract createNativeAdViewAttributesApi():com.facebook.ads.internal.api.NativeAdViewAttributesApi {
    }
    public abstract createNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi {
    }
    public abstract createNativeAdsManagerApi(android.content.Context, java.lang.String, int):com.facebook.ads.internal.api.NativeAdsManagerApi {
    }
    public abstract createNativeBannerAdApi(com.facebook.ads.NativeBannerAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeBannerAdApi {
    }
    public abstract createNativeBannerAdViewApi():com.facebook.ads.internal.api.NativeBannerAdViewApi {
    }
    public abstract createNativeComponentTagApi():com.facebook.ads.internal.api.NativeComponentTagApi {
    }
    public abstract createRewardedInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedInterstitialAd):com.facebook.ads.internal.api.RewardedInterstitialAdApi {
    }
    public abstract createRewardedVideoAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedVideoAd):com.facebook.ads.internal.api.RewardedVideoAdApi {
    }
    public abstract getInitApi():com.facebook.ads.internal.api.InitApi {
    }
    public abstract maybeInitInternally(android.content.Context):void {
    }
}
