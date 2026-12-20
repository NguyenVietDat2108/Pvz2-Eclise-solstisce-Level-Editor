package com.applovin.mediation.ads;
// from classes.dex
public class MaxAdView extends android.widget.RelativeLayout {
    private com.applovin.impl.mediation.ads.MaxAdViewImpl a;
    private android.view.View b;
    private int c;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=11, insnsUnits=91, instructions=47, tries=0
        // const-string: "http://schemas.applovin.com/android/1.0"
        // const-string: "adUnitId"
        // const-string: "adFormat"
        // const-string: "http://schemas.android.com/apk/res/android"
        // const-string: "gravity"
        // const-string: "Max ad view context is not an activity"
        // const-string: "Empty ad unit ID specified"
        // const-string: "No ad unit ID specified"
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.util.AttributeSet.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.util.AttributeSet.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.utils.b.a(android.content.Context):com.applovin.mediation.MaxAdFormat
        // invoke: android.util.AttributeSet.getAttributeIntValue(java.lang.String, java.lang.String, int):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxAdView.a(java.lang.String, com.applovin.mediation.MaxAdFormat, int, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(java.lang.String, android.app.Activity):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
    }
    public <init>(java.lang.String, com.applovin.mediation.MaxAdFormat, android.app.Activity):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
    }
    public <init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.sdk.AppLovinSdk, android.app.Activity):void {
        // registers=13, insnsUnits=57, instructions=26, tries=0
        // const-string: "MaxAdView(adUnitId="
        // const-string: ", adFormat="
        // const-string: ", sdk="
        // const-string: ")"
        // const-string: "MaxAdView"
        // type-ref: java.lang.StringBuilder
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.a.logApiCall(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.ads.MaxAdView.a(java.lang.String, com.applovin.mediation.MaxAdFormat, int, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
    }
    public <init>(java.lang.String, com.applovin.sdk.AppLovinSdk, android.app.Activity):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.b.a(android.content.Context):com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.ads.MaxAdView.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.sdk.AppLovinSdk, android.app.Activity):void
    }
    private a(com.applovin.mediation.MaxAdFormat, android.content.Context):void {
        // registers=6, insnsUnits=77, instructions=39, tries=0
        // const-string: "AppLovin MAX Ad"
        // type-ref: android.widget.TextView
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getWidth():int
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: com.applovin.mediation.MaxAdFormat.getSize():com.applovin.sdk.AppLovinSdkUtils$Size
        // invoke: com.applovin.sdk.AppLovinSdkUtils$Size.getHeight():int
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.graphics.Color.rgb(int, int, int):int
        // invoke: android.widget.TextView.setBackgroundColor(int):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: com.applovin.mediation.ads.MaxAdView.addView(android.view.View, int, int):void
    }
    private a(java.lang.String, com.applovin.mediation.MaxAdFormat, int, com.applovin.sdk.AppLovinSdk, android.app.Activity):void {
        // registers=15, insnsUnits=90, instructions=44, tries=0
        // type-ref: android.view.View
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: android.graphics.drawable.ColorDrawable
        // field-ref: com.applovin.mediation.ads.MaxAdView->b:android.view.View
        // field-ref: com.applovin.mediation.ads.MaxAdView->b:android.view.View
        // field-ref: com.applovin.mediation.ads.MaxAdView->b:android.view.View
        // field-ref: com.applovin.mediation.ads.MaxAdView->c:int
        // field-ref: com.applovin.mediation.ads.MaxAdView->b:android.view.View
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.mediation.ads.MaxAdView.isInEditMode():boolean
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: com.applovin.mediation.ads.MaxAdView.addView(android.view.View):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.mediation.ads.MaxAdView.getVisibility():int
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.<init>(java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.ads.MaxAdView, android.view.View, com.applovin.impl.sdk.k, android.app.Activity):void
        // invoke: com.applovin.mediation.ads.MaxAdView.setGravity(int):void
        // invoke: com.applovin.mediation.ads.MaxAdView.getBackground():android.graphics.drawable.Drawable
        // invoke: com.applovin.mediation.ads.MaxAdView.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.ColorDrawable.getColor():int
        // invoke: com.applovin.mediation.ads.MaxAdView.setBackgroundColor(int):void
        // invoke: android.widget.RelativeLayout.setBackgroundColor(int):void
        // invoke: com.applovin.mediation.ads.MaxAdView.a(com.applovin.mediation.MaxAdFormat, android.content.Context):void
    }
    public destroy():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.destroy():void
    }
    public getAdFormat():com.applovin.mediation.MaxAdFormat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.getAdFormat():com.applovin.mediation.MaxAdFormat
    }
    public getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.getAdUnitId():java.lang.String
    }
    public getPlacement():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.getPlacement():java.lang.String
    }
    public loadAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.loadAd():void
    }
    protected onWindowVisibilityChanged(int):void {
        // registers=5, insnsUnits=50, instructions=22, tries=0
        // const-string: "onWindowVisibilityChanged(visibility="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->c:int
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->c:int
        // invoke: android.widget.RelativeLayout.onWindowVisibilityChanged(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.o.a(int, int):boolean
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.onWindowVisibilityChanged(int):void
    }
    public setAlpha(float):void {
        // registers=5, insnsUnits=35, instructions=15, tries=0
        // const-string: "setAlpha(alpha="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->b:android.view.View
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.logApiCall(java.lang.String):void
        // invoke: android.view.View.setAlpha(float):void
    }
    public setBackgroundColor(int):void {
        // registers=5, insnsUnits=42, instructions=18, tries=0
        // const-string: "setBackgroundColor(color="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->b:android.view.View
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.setPublisherBackgroundColor(int):void
        // invoke: android.view.View.setBackgroundColor(int):void
    }
    public setExtraParameter(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=41, instructions=17, tries=0
        // const-string: "setExtraParameter(key="
        // const-string: ", value="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.setExtraParameter(java.lang.String, java.lang.String):void
    }
    public setListener(com.applovin.mediation.MaxAdViewAdListener):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "setListener(listener="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.setListener(com.applovin.mediation.MaxAdListener):void
    }
    public setPlacement(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.setPlacement(java.lang.String):void
    }
    public setRevenueListener(com.applovin.mediation.MaxAdRevenueListener):void {
        // registers=5, insnsUnits=33, instructions=14, tries=0
        // const-string: "setRevenueListener(listener="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.logApiCall(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.setRevenueListener(com.applovin.mediation.MaxAdRevenueListener):void
    }
    public startAutoRefresh():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.startAutoRefresh():void
    }
    public stopAutoRefresh():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.stopAutoRefresh():void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: "MaxAdView"
        // field-ref: com.applovin.mediation.ads.MaxAdView->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.toString():java.lang.String
    }
}
