package com.applovin.adview;
// from classes.dex
public class AppLovinAdView extends android.widget.RelativeLayout {
    public static final java.lang.String NAMESPACE;
    private com.applovin.impl.adview.b a;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinAdView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=10, insnsUnits=13, instructions=9, tries=0
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.applovin.adview.AppLovinAdView.a(com.applovin.sdk.AppLovinAdSize, java.lang.String, com.applovin.sdk.AppLovinSdk, android.content.Context, android.util.AttributeSet):void
    }
    public <init>(com.applovin.sdk.AppLovinAdSize, android.content.Context):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinAdView.<init>(com.applovin.sdk.AppLovinAdSize, java.lang.String, android.content.Context):void
    }
    public <init>(com.applovin.sdk.AppLovinAdSize, java.lang.String, android.content.Context):void {
        // registers=10, insnsUnits=13, instructions=9, tries=0
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.applovin.adview.AppLovinAdView.a(com.applovin.sdk.AppLovinAdSize, java.lang.String, com.applovin.sdk.AppLovinSdk, android.content.Context, android.util.AttributeSet):void
    }
    public <init>(com.applovin.sdk.AppLovinSdk, com.applovin.sdk.AppLovinAdSize, android.content.Context):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.adview.AppLovinAdView.<init>(com.applovin.sdk.AppLovinSdk, com.applovin.sdk.AppLovinAdSize, java.lang.String, android.content.Context):void
    }
    public <init>(com.applovin.sdk.AppLovinSdk, com.applovin.sdk.AppLovinAdSize, java.lang.String, android.content.Context):void {
        // registers=11, insnsUnits=13, instructions=9, tries=0
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.applovin.adview.AppLovinAdView.a(com.applovin.sdk.AppLovinAdSize, java.lang.String, com.applovin.sdk.AppLovinSdk, android.content.Context, android.util.AttributeSet):void
    }
    private a(android.util.AttributeSet, android.content.Context):void {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "AppLovin Ad"
        // type-ref: android.widget.TextView
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.graphics.Color.rgb(int, int, int):int
        // invoke: android.widget.TextView.setBackgroundColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: com.applovin.adview.AppLovinAdView.addView(android.view.View, int, int):void
    }
    private a(com.applovin.sdk.AppLovinAdSize, java.lang.String, com.applovin.sdk.AppLovinSdk, android.content.Context, android.util.AttributeSet):void {
        // registers=14, insnsUnits=28, instructions=17, tries=0
        // type-ref: com.applovin.impl.adview.b
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.adview.AppLovinAdView.isInEditMode():boolean
        // invoke: com.applovin.impl.adview.b.<init>():void
        // invoke: com.applovin.impl.adview.b.a(com.applovin.adview.AppLovinAdView, android.content.Context, com.applovin.sdk.AppLovinAdSize, java.lang.String, com.applovin.sdk.AppLovinSdk, android.util.AttributeSet):void
        // invoke: com.applovin.adview.AppLovinAdView.a(android.util.AttributeSet, android.content.Context):void
    }
    public destroy():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.f():void
    }
    public getAdViewController():com.applovin.impl.adview.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
    }
    public getSize():com.applovin.sdk.AppLovinAdSize {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.b():com.applovin.sdk.AppLovinAdSize
    }
    public getZoneId():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.c():java.lang.String
    }
    public loadNextAd():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Unable to load next ad: AppLovinAdView is not initialized."
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a():void
        // invoke: com.applovin.impl.sdk.r.g(java.lang.String, java.lang.String):void
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: android.widget.RelativeLayout.onAttachedToWindow():void
        // invoke: com.applovin.impl.adview.b.i():void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.j():void
        // invoke: android.widget.RelativeLayout.onDetachedFromWindow():void
    }
    public pause():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.d():void
    }
    public renderAd(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.sdk.AppLovinAd):void
    }
    public resume():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.e():void
    }
    public setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.sdk.AppLovinAdClickListener):void
    }
    public setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.sdk.AppLovinAdDisplayListener):void
    }
    public setAdLoadListener(com.applovin.sdk.AppLovinAdLoadListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public setAdViewEventListener(com.applovin.adview.AppLovinAdViewEventListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.adview.AppLovinAdView->a:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.adview.AppLovinAdViewEventListener):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "AppLovinAdView{zoneId='"
        // const-string: "\", size="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.adview.AppLovinAdView.getZoneId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.adview.AppLovinAdView.getSize():com.applovin.sdk.AppLovinAdSize
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
