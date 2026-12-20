package com.applovin.mediation.nativeAds;
// from classes.dex
public class MaxNativeAdView extends android.widget.FrameLayout {
    private final com.applovin.mediation.nativeAds.MaxNativeAd a;
    private final android.widget.TextView b;
    private final android.widget.TextView c;
    private final android.widget.ImageView d;
    private final android.widget.FrameLayout e;
    private final android.widget.FrameLayout f;
    private final android.widget.FrameLayout g;
    private final android.widget.Button h;

    public <init>(com.applovin.mediation.nativeAds.MaxNativeAd, android.app.Activity):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.<init>(com.applovin.mediation.nativeAds.MaxNativeAd, java.lang.String, android.app.Activity):void
    }
    public <init>(com.applovin.mediation.nativeAds.MaxNativeAd, java.lang.String, android.app.Activity):void {
        // registers=6, insnsUnits=191, instructions=97, tries=0
        // const-string: "vertical_banner_template"
        // const-string: "media_banner_template"
        // const-string: "no_body_banner_template"
        // const-string: "vertical_media_banner_template"
        // const-string: "vertical_leader_template"
        // const-string: "Unsupported ad format: "
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.Button
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_vertical_banner_view:int
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_vertical_media_banner_view:int
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_banner_view:int
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_media_banner_view:int
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_vertical_leader_view:int
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_leader_view:int
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.R$layout->max_native_ad_mrec_view:int
        // field-ref: com.applovin.sdk.R$id->native_title_text_view:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->b:android.widget.TextView
        // field-ref: com.applovin.sdk.R$id->native_body_text_view:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->c:android.widget.TextView
        // field-ref: com.applovin.sdk.R$id->native_icon_image_view:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->d:android.widget.ImageView
        // field-ref: com.applovin.sdk.R$id->native_icon_view:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->e:android.widget.FrameLayout
        // field-ref: com.applovin.sdk.R$id->options_view:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->f:android.widget.FrameLayout
        // field-ref: com.applovin.sdk.R$id->native_media_content_view:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->g:android.widget.FrameLayout
        // field-ref: com.applovin.sdk.R$id->native_cta_button:int
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->h:android.widget.Button
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.app.Activity.getLayoutInflater():android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.addView(android.view.View):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.a():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a():void {
        // registers=5, insnsUnits=207, instructions=97, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$1
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->b:android.widget.TextView
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->c:android.widget.TextView
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->h:android.widget.Button
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->d:android.widget.ImageView
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->d:android.widget.ImageView
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->e:android.widget.FrameLayout
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->e:android.widget.FrameLayout
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->f:android.widget.FrameLayout
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->f:android.widget.FrameLayout
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->g:android.widget.FrameLayout
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->g:android.widget.FrameLayout
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->g:android.widget.FrameLayout
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getTitle():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getBody():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getCallToAction():java.lang.String
        // invoke: android.widget.Button.setText(java.lang.CharSequence):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getIcon():com.applovin.mediation.nativeAds.MaxNativeAd$MaxNativeAdImage
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getIconView():android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd$MaxNativeAdImage.getDrawable():android.graphics.drawable.Drawable
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd$MaxNativeAdImage.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd$MaxNativeAdImage.getUri():android.net.Uri
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd$MaxNativeAdImage.getUri():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd$MaxNativeAdImage.getUri():android.net.Uri
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getOptionsView():android.view.View
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getMediaView():android.view.View
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.b():void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView$1.<init>(com.applovin.mediation.nativeAds.MaxNativeAdView):void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.postDelayed(java.lang.Runnable, long):boolean
    }
    private b():void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: com.applovin.mediation.nativeAds.MaxNativeAdView$2
        // field-ref: com.applovin.sdk.R$id->inner_parent_layout:int
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.findViewById(int):android.view.View
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView$2.<init>(com.applovin.mediation.nativeAds.MaxNativeAdView, android.view.ViewGroup):void
        // invoke: android.view.ViewTreeObserver.addOnPreDrawListener(android.view.ViewTreeObserver$OnPreDrawListener):void
    }
    public getAd():com.applovin.mediation.nativeAds.MaxNativeAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->a:com.applovin.mediation.nativeAds.MaxNativeAd
    }
    public getBodyTextView():android.widget.TextView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->c:android.widget.TextView
    }
    public getCallToActionButton():android.widget.Button {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->h:android.widget.Button
    }
    public getIconContentView():android.widget.FrameLayout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->e:android.widget.FrameLayout
    }
    public getIconImageView():android.widget.ImageView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->d:android.widget.ImageView
    }
    public getMediaContentView():android.widget.FrameLayout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->g:android.widget.FrameLayout
    }
    public getOptionsContentView():android.widget.FrameLayout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->f:android.widget.FrameLayout
    }
    public getTitleTextView():android.widget.TextView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.nativeAds.MaxNativeAdView->b:android.widget.TextView
    }
    protected onAttachedToWindow():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "MaxAdView"
        // const-string: "Attached to non-hardware accelerated window: some native ad views require hardware accelerated Activities to render properly."
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
        // invoke: com.applovin.mediation.nativeAds.MaxNativeAdView.isHardwareAccelerated():boolean
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
    }
}
