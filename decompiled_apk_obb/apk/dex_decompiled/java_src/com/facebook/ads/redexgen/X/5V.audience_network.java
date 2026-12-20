package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5V implements com.facebook.ads.internal.api.NativeBannerAdViewApi {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View {
        // registers=8, insnsUnits=64, instructions=31, tries=0
        // type-ref: com.facebook.ads.NativeAdViewAttributes
        // type-ref: com.facebook.ads.redexgen.X.F1
        // type-ref: com.facebook.ads.NativeAdLayout
        // type-ref: com.facebook.ads.redexgen.X.K6
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // invoke: com.facebook.ads.NativeAdViewAttributes.<init>():void
        // invoke: com.facebook.ads.NativeBannerAd.getInternalNativeAd():com.facebook.ads.internal.api.NativeAdBaseApi
        // invoke: com.facebook.ads.redexgen.X.U1.A0L(com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.redexgen.X.U1
        // invoke: com.facebook.ads.NativeBannerAdView$Type.getEnumCode():int
        // invoke: com.facebook.ads.redexgen.X.K7.A00(int):com.facebook.ads.redexgen.X.K7
        // invoke: com.facebook.ads.redexgen.X.U1.A1Y(com.facebook.ads.redexgen.X.K7):void
        // invoke: com.facebook.ads.redexgen.X.F1.<init>():void
        // invoke: com.facebook.ads.NativeAdLayout.<init>(android.content.Context, com.facebook.ads.internal.api.NativeAdLayoutApi):void
        // invoke: com.facebook.ads.NativeAdViewAttributes.getInternalAttributes():com.facebook.ads.internal.api.NativeAdViewAttributesApi
        // invoke: com.facebook.ads.redexgen.X.F1.A04(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.NativeBannerAd, com.facebook.ads.redexgen.X.K6, com.facebook.ads.NativeAdLayout):void
        // invoke: com.facebook.ads.NativeBannerAdView$Type.getHeight():int
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: com.facebook.ads.NativeAdLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public final render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type):android.view.View {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.5V.render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View
    }
    public final render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View {
        // registers=7, insnsUnits=19, instructions=11, tries=1
        // invoke: com.facebook.ads.redexgen.X.5G.A02(android.content.Context):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.5V.A00(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View
        // invoke: com.facebook.ads.redexgen.X.5G.A02(android.content.Context):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Mu.A00(com.facebook.ads.redexgen.X.Xo, java.lang.Throwable):android.view.View
    }
}
