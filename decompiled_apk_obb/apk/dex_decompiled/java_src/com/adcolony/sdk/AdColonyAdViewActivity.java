package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyAdViewActivity extends com.adcolony.sdk.b {
    com.adcolony.sdk.AdColonyAdView m;

    public <init>():void {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // invoke: com.adcolony.sdk.b.<init>():void
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.g():com.adcolony.sdk.AdColonyAdView
    }
    b():void {
        // registers=3, insnsUnits=32, instructions=15, tries=0
        // type-ref: android.view.ViewGroup
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.b->a:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // invoke: android.widget.FrameLayout.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.AdColonyAdView.a():void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: android.app.Activity.finish():void
    }
    c():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // invoke: com.adcolony.sdk.AdColonyAdView.b():boolean
    }
    public onBackPressed():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.AdColonyAdViewActivity.b():void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.b.onConfigurationChanged(android.content.res.Configuration):void
    }
    public onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=51, instructions=25, tries=0
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // field-ref: com.adcolony.sdk.b->c:int
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // field-ref: com.adcolony.sdk.AdColonyAdViewActivity->m:com.adcolony.sdk.AdColonyAdView
        // invoke: com.adcolony.sdk.a.e():boolean
        // invoke: com.adcolony.sdk.AdColonyAdView.getOrientation():int
        // invoke: com.adcolony.sdk.b.onCreate(android.os.Bundle):void
        // invoke: com.adcolony.sdk.AdColonyAdView.b():boolean
        // invoke: com.adcolony.sdk.AdColonyAdView.getListener():com.adcolony.sdk.AdColonyAdViewListener
        // invoke: com.adcolony.sdk.AdColonyAdViewListener.onOpened(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: android.app.Activity.finish():void
    }
    public onDestroy():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.b.onDestroy():void
    }
    public onPause():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.b.onPause():void
    }
    public onResume():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.b.onResume():void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.b.onWindowFocusChanged(boolean):void
    }
}
