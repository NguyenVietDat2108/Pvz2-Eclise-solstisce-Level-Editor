package com.applovin.impl.sdk.utils;
// from classes.dex
public class b {
    public static a(android.content.Context):com.applovin.mediation.MaxAdFormat {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isTablet(android.content.Context):boolean
    }
    public static a(android.util.AttributeSet):com.applovin.sdk.AppLovinAdSize {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "http://schemas.applovin.com/android/1.0"
        // const-string: "size"
        // invoke: android.util.AttributeSet.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.sdk.AppLovinAdSize.fromString(java.lang.String):com.applovin.sdk.AppLovinAdSize
    }
    public static a(android.view.ViewGroup, android.view.View):void {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // invoke: android.view.ViewGroup.indexOfChild(android.view.View):int
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: android.view.ViewGroup.removeViews(int, int):void
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.removeViews(int, int):void
    }
    public static a(android.view.View):boolean {
        // registers=4, insnsUnits=65, instructions=34, tries=0
        // type-ref: android.view.WindowManager$LayoutParams
        // type-ref: android.view.WindowManager$LayoutParams
        // field-ref: android.view.WindowManager$LayoutParams->type:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
    public static b(android.util.AttributeSet):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "http://schemas.applovin.com/android/1.0"
        // const-string: "loadAdOnCreate"
        // invoke: android.util.AttributeSet.getAttributeBooleanValue(java.lang.String, java.lang.String, boolean):boolean
    }
}
