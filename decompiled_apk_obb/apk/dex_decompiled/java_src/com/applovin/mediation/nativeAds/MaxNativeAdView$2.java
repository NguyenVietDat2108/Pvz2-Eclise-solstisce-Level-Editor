package com.applovin.mediation.nativeAds;
// from classes.dex
class MaxNativeAdView$2 implements android.view.ViewTreeObserver$OnPreDrawListener {
    final android.view.ViewGroup a;
    final com.applovin.mediation.nativeAds.MaxNativeAdView b;

    <init>(com.applovin.mediation.nativeAds.MaxNativeAdView, android.view.ViewGroup):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2->b:com.applovin.mediation.nativeAds.MaxNativeAdView
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2->a:android.view.ViewGroup
        // invoke: java.lang.Object.<init>():void
    }
    public onPreDraw():boolean {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: android.view.View
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2->b:com.applovin.mediation.nativeAds.MaxNativeAdView
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2->a:android.view.ViewGroup
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2->a:android.view.ViewGroup
        // field-ref: android.widget.LinearLayout$LayoutParams->height:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2->a:android.view.ViewGroup
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
        // invoke: android.view.ViewGroup.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.ViewGroup.getParent():android.view.ViewParent
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.ViewGroup.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
}
