package com.facebook.ads.internal.dynamicloading;
// from assets/audience_network.dex
public class DynamicLoaderImpl implements com.facebook.ads.internal.dynamicloading.DynamicLoader {
    public static com.facebook.ads.internal.api.AdSettingsApi A00;
    public static com.facebook.ads.internal.api.AudienceNetworkAdsApi A01;
    public static com.facebook.ads.internal.api.NativeAdViewApi A02;
    public static com.facebook.ads.internal.api.NativeBannerAdViewApi A03;
    public static com.facebook.ads.redexgen.X.5F A04;
    public static java.lang.String[] A05;
    public static final com.facebook.ads.internal.api.InitApi A06;

    public static <clinit>():void {
        // registers=3, insnsUnits=54, instructions=31, tries=0
        // const-string: ""
        // const-string: "hl0DpOFqxM1jfK98LJTADvCdgffrETQN"
        // const-string: "QW5nZBv4w8ebawOaJAju5UC6DpXIEYNP"
        // const-string: "lDXIr49IIqC5d9soZ9ZlhOdK7Sq4PNcS"
        // const-string: "1TLrXBQAGAxZIydv1bacR9cCDSxOiDhT"
        // const-string: "HKpyy44hPf1TiYKwXHdFJYATCyhvdc4i"
        // const-string: "5Vop4gtsdytJgHep4xjnsMChzM034SFi"
        // const-string: "0HGMkPnlBdCz3NKZQL2lJn"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.5H
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A05:java.lang.String[]
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A06:com.facebook.ads.internal.api.InitApi
        // invoke: com.facebook.ads.redexgen.X.5H.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBidderTokenProviderApi():com.facebook.ads.redexgen.X.5F {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // const-string: "wbYWwuhs42I1eIPNPpozWjfLzFT5vnXv"
        // type-ref: com.facebook.ads.redexgen.X.5F
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A04:com.facebook.ads.redexgen.X.5F
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A04:com.facebook.ads.redexgen.X.5F
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A04:com.facebook.ads.redexgen.X.5F
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A05:java.lang.String[]
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.5F.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public createAdCompanionViewApi():com.facebook.ads.internal.api.AdCompanionViewApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.bj
        // invoke: com.facebook.ads.redexgen.X.bj.<init>():void
    }
    public createAdOptionsView(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int, com.facebook.ads.AdOptionsView):com.facebook.ads.internal.api.AdOptionsViewApi {
        // registers=14, insnsUnits=12, instructions=9, tries=0
        // type-ref: com.facebook.ads.redexgen.X.bi
        // invoke: com.facebook.ads.redexgen.X.bi.<init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView$Orientation, int, com.facebook.ads.AdOptionsView):void
    }
    public createAdOptionsView(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView):com.facebook.ads.internal.api.AdOptionsViewApi {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.bi
        // invoke: com.facebook.ads.redexgen.X.bi.<init>(android.content.Context, com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAdLayout, com.facebook.ads.AdOptionsView):void
    }
    public createAdSettingsApi():com.facebook.ads.internal.api.AdSettingsApi {
        // registers=5, insnsUnits=47, instructions=25, tries=0
        // const-string: "zPBUQH"
        // type-ref: com.facebook.ads.redexgen.X.53
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A00:com.facebook.ads.internal.api.AdSettingsApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A00:com.facebook.ads.internal.api.AdSettingsApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A00:com.facebook.ads.internal.api.AdSettingsApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A05:java.lang.String[]
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.53.<init>():void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public createAdSizeApi(int):com.facebook.ads.internal.api.AdSizeApi {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.9K
        // invoke: com.facebook.ads.redexgen.X.La.A02(int):com.facebook.ads.redexgen.X.KJ
        // invoke: com.facebook.ads.redexgen.X.9K.<init>(com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl, com.facebook.ads.redexgen.X.KJ):void
    }
    public createAdViewApi(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi {
        // registers=13, insnsUnits=19, instructions=12, tries=0
        // type-ref: com.facebook.ads.redexgen.X.54
        // type-ref: com.facebook.ads.internal.api.AdViewApi
        // type-ref: com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.redexgen.X.54.<init>(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):void
        // invoke: com.facebook.ads.redexgen.X.51.A00(java.lang.Object, java.lang.Class):java.lang.Object
    }
    public createAdViewApi(android.content.Context, java.lang.String, java.lang.String, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi {
        // registers=13, insnsUnits=30, instructions=18, tries=1
        // type-ref: com.facebook.ads.redexgen.X.54
        // type-ref: com.facebook.ads.internal.api.AdViewApi
        // type-ref: com.facebook.ads.internal.api.AdViewApi
        // type-ref: java.lang.Exception
        // invoke: com.facebook.ads.redexgen.X.54.<init>(android.content.Context, java.lang.String, java.lang.String, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):void
        // invoke: com.facebook.ads.redexgen.X.51.A00(java.lang.Object, java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.KH.A01():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public createAudienceNetworkActivity(com.facebook.ads.AudienceNetworkActivity, com.facebook.ads.internal.api.AudienceNetworkActivityApi):com.facebook.ads.internal.api.AudienceNetworkActivityApi {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.59
        // type-ref: com.facebook.ads.redexgen.X.5A
        // invoke: com.facebook.ads.redexgen.X.59.<init>(com.facebook.ads.AudienceNetworkActivity, com.facebook.ads.internal.api.AudienceNetworkActivityApi):void
        // invoke: com.facebook.ads.redexgen.X.5A.<init>(com.facebook.ads.AudienceNetworkActivity, com.facebook.ads.internal.api.AudienceNetworkActivityApi, com.facebook.ads.redexgen.X.59):void
    }
    public createAudienceNetworkAdsApi():com.facebook.ads.internal.api.AudienceNetworkAdsApi {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5C
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A01:com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A01:com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A01:com.facebook.ads.internal.api.AudienceNetworkAdsApi
        // invoke: com.facebook.ads.redexgen.X.5C.<init>():void
    }
    public createBidderTokenProviderApi():com.facebook.ads.internal.api.BidderTokenProviderApi {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl.getBidderTokenProviderApi():com.facebook.ads.redexgen.X.5F
    }
    public createDefaultMediaViewVideoRendererApi():com.facebook.ads.internal.api.DefaultMediaViewVideoRendererApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.UD
        // invoke: com.facebook.ads.redexgen.X.UD.<init>():void
    }
    public createInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.InterstitialAd):com.facebook.ads.internal.api.InterstitialAdApi {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5I
        // type-ref: com.facebook.ads.internal.api.InterstitialAdApi
        // type-ref: com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.redexgen.X.5I.<init>(android.content.Context, java.lang.String, com.facebook.ads.InterstitialAd):void
        // invoke: com.facebook.ads.redexgen.X.51.A00(java.lang.Object, java.lang.Class):java.lang.Object
    }
    public createMediaViewApi():com.facebook.ads.internal.api.MediaViewApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.bT
        // invoke: com.facebook.ads.redexgen.X.bT.<init>():void
    }
    public createMediaViewVideoRendererApi():com.facebook.ads.internal.api.MediaViewVideoRendererApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5L
        // invoke: com.facebook.ads.redexgen.X.5L.<init>():void
    }
    public createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl.createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.5M
    }
    public createNativeAdApi(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl.createNativeAdApi(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.5M
    }
    public createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.5M {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5M
        // invoke: com.facebook.ads.redexgen.X.5M.<init>(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):void
    }
    public createNativeAdApi(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.5M {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5M
        // invoke: com.facebook.ads.redexgen.X.5M.<init>(com.facebook.ads.NativeAdBase, com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):void
    }
    public createNativeAdBaseApi(android.content.Context, java.lang.String):com.facebook.ads.internal.api.NativeAdBaseApi {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.A0K():com.facebook.ads.redexgen.X.K3
        // invoke: com.facebook.ads.redexgen.X.U1.<init>(android.content.Context, java.lang.String, com.facebook.ads.redexgen.X.K3, boolean):void
    }
    public createNativeAdBaseApi(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdBaseApi {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.U1
        // type-ref: com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.redexgen.X.U1.<init>(com.facebook.ads.redexgen.X.U1):void
    }
    public createNativeAdBaseFromBidPayload(android.content.Context, java.lang.String, java.lang.String):com.facebook.ads.NativeAdBase {
        // registers=6, insnsUnits=16, instructions=9, tries=1
        // type-ref: java.lang.Exception
        // invoke: com.facebook.ads.redexgen.X.U1.A0A(android.content.Context, java.lang.String, java.lang.String):com.facebook.ads.NativeAdBase
        // invoke: com.facebook.ads.redexgen.X.KH.A01():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
    }
    public createNativeAdImageApi(org.json.JSONObject):com.facebook.ads.internal.api.NativeAdImageApi {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.K4.A00(org.json.JSONObject):com.facebook.ads.redexgen.X.K4
    }
    public createNativeAdLayoutApi():com.facebook.ads.internal.api.NativeAdLayoutApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.bS
        // invoke: com.facebook.ads.redexgen.X.bS.<init>():void
    }
    public createNativeAdRatingApi(org.json.JSONObject):com.facebook.ads.internal.api.NativeAdRatingApi {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl.createNativeAdRatingApi(org.json.JSONObject):com.facebook.ads.redexgen.X.K5
    }
    public createNativeAdRatingApi(org.json.JSONObject):com.facebook.ads.redexgen.X.K5 {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.K5.A00(org.json.JSONObject):com.facebook.ads.redexgen.X.K5
    }
    public createNativeAdScrollViewApi(com.facebook.ads.NativeAdScrollView, android.content.Context, com.facebook.ads.NativeAdsManager, com.facebook.ads.NativeAdScrollView$AdViewProvider, int, com.facebook.ads.NativeAdView$Type, com.facebook.ads.NativeAdViewAttributes, int):com.facebook.ads.internal.api.NativeAdScrollViewApi {
        // registers=18, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5N
        // invoke: com.facebook.ads.redexgen.X.5N.<init>(com.facebook.ads.NativeAdScrollView, android.content.Context, com.facebook.ads.NativeAdsManager, com.facebook.ads.NativeAdScrollView$AdViewProvider, int, com.facebook.ads.NativeAdView$Type, com.facebook.ads.NativeAdViewAttributes, int):void
    }
    public createNativeAdViewApi():com.facebook.ads.internal.api.NativeAdViewApi {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5O
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A02:com.facebook.ads.internal.api.NativeAdViewApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A02:com.facebook.ads.internal.api.NativeAdViewApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A02:com.facebook.ads.internal.api.NativeAdViewApi
        // invoke: com.facebook.ads.redexgen.X.5O.<init>():void
    }
    public createNativeAdViewAttributesApi():com.facebook.ads.internal.api.NativeAdViewAttributesApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.K6
        // invoke: com.facebook.ads.redexgen.X.K6.<init>():void
    }
    public createNativeAdViewTypeApi(int):com.facebook.ads.internal.api.NativeAdViewTypeApi {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5P
        // invoke: com.facebook.ads.redexgen.X.5P.<init>(int):void
    }
    public createNativeAdsManagerApi(android.content.Context, java.lang.String, int):com.facebook.ads.internal.api.NativeAdsManagerApi {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5Q
        // type-ref: com.facebook.ads.internal.api.NativeAdsManagerApi
        // type-ref: com.facebook.ads.internal.api.NativeAdsManagerApi
        // invoke: com.facebook.ads.redexgen.X.5Q.<init>(android.content.Context, java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.51.A00(java.lang.Object, java.lang.Class):java.lang.Object
    }
    public createNativeBannerAdApi(com.facebook.ads.NativeBannerAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeBannerAdApi {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5U
        // invoke: com.facebook.ads.redexgen.X.5U.<init>(com.facebook.ads.internal.api.NativeAdBaseApi):void
    }
    public createNativeBannerAdViewApi():com.facebook.ads.internal.api.NativeBannerAdViewApi {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5V
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A03:com.facebook.ads.internal.api.NativeBannerAdViewApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A03:com.facebook.ads.internal.api.NativeBannerAdViewApi
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A03:com.facebook.ads.internal.api.NativeBannerAdViewApi
        // invoke: com.facebook.ads.redexgen.X.5V.<init>():void
    }
    public createNativeComponentTagApi():com.facebook.ads.internal.api.NativeComponentTagApi {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5W
        // invoke: com.facebook.ads.redexgen.X.5W.<init>():void
    }
    public createRewardedInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedInterstitialAd):com.facebook.ads.internal.api.RewardedInterstitialAdApi {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5X
        // type-ref: com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // type-ref: com.facebook.ads.internal.api.RewardedInterstitialAdApi
        // invoke: com.facebook.ads.redexgen.X.5X.<init>(android.content.Context, java.lang.String, com.facebook.ads.RewardedInterstitialAd):void
        // invoke: com.facebook.ads.redexgen.X.51.A00(java.lang.Object, java.lang.Class):java.lang.Object
    }
    public createRewardedVideoAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedVideoAd):com.facebook.ads.internal.api.RewardedVideoAdApi {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5b
        // type-ref: com.facebook.ads.internal.api.RewardedVideoAdApi
        // type-ref: com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.redexgen.X.5b.<init>(android.content.Context, java.lang.String, com.facebook.ads.Ad):void
        // invoke: com.facebook.ads.redexgen.X.51.A00(java.lang.Object, java.lang.Class):java.lang.Object
    }
    public getInitApi():com.facebook.ads.internal.api.InitApi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderImpl->A06:com.facebook.ads.internal.api.InitApi
    }
    public maybeInitInternally(android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.5G.A07(android.content.Context):com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.9N.A0A(com.facebook.ads.redexgen.X.Xn):void
    }
}
