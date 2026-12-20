package com.applovin.impl.mediation.debugger.ui.a;
// from classes.dex
public class d extends android.app.Dialog {
    private com.applovin.mediation.ads.MaxAdView a;
    private com.applovin.mediation.MaxAdFormat b;
    private android.app.Activity c;
    private android.widget.RelativeLayout d;

    public <init>(com.applovin.mediation.ads.MaxAdView, com.applovin.mediation.MaxAdFormat, android.app.Activity):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->b:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // invoke: android.app.Dialog.<init>(android.content.Context, int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d.requestWindowFeature(int):boolean
    }
    public dismiss():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->a:com.applovin.mediation.ads.MaxAdView
        // invoke: android.widget.RelativeLayout.removeView(android.view.View):void
        // invoke: android.app.Dialog.dismiss():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=5, insnsUnits=171, instructions=75, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.ImageButton
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.d$1
        // type-ref: android.widget.RelativeLayout
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: com.applovin.impl.mediation.debugger.ui.a.d$2
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->b:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->b:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // field-ref: com.applovin.sdk.R$drawable->applovin_ic_x_mark:int
        // field-ref: android.widget.ImageView$ScaleType->FIT_CENTER:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->c:android.app.Activity
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->a:com.applovin.mediation.ads.MaxAdView
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // field-ref: com.applovin.impl.mediation.debugger.ui.a.d->d:android.widget.RelativeLayout
        // invoke: android.app.Dialog.onCreate(android.os.Bundle):void
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getWidth():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getHeight():int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.applovin.mediation.ads.MaxAdView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.ImageButton.<init>(android.content.Context):void
        // invoke: android.widget.ImageButton.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.app.Activity.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageButton.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageButton.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageButton.setColorFilter(int):void
        // invoke: android.widget.ImageButton.setBackground(android.graphics.drawable.Drawable):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d$1.<init>(com.applovin.impl.mediation.debugger.ui.a.d):void
        // invoke: android.widget.ImageButton.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.RelativeLayout.setBackgroundColor(int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d$2.<init>(com.applovin.impl.mediation.debugger.ui.a.d):void
        // invoke: android.widget.RelativeLayout.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.d.setContentView(android.view.View):void
    }
}
