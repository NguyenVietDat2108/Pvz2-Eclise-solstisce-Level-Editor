package com.applovin.impl.adview;
// from classes.dex
public class a extends android.widget.RelativeLayout {
    private final android.widget.ProgressBar a;

    public <init>(android.content.Context, int, int):void {
        // registers=7, insnsUnits=57, instructions=28, tries=0
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.applovin.impl.adview.a->a:android.widget.ProgressBar
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.applovin.impl.adview.a.setClickable(boolean):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.ProgressBar.setIndeterminate(boolean):void
        // invoke: android.widget.ProgressBar.setClickable(boolean):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.ProgressBar.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.adview.a.addView(android.view.View):void
    }
    public a():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.a.setVisibility(int):void
    }
    public b():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.a.setVisibility(int):void
    }
    public setColor(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.adview.a->a:android.widget.ProgressBar
        // field-ref: android.graphics.PorterDuff$Mode->SRC_IN:android.graphics.PorterDuff$Mode
        // invoke: android.widget.ProgressBar.getIndeterminateDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setColorFilter(int, android.graphics.PorterDuff$Mode):void
    }
}
