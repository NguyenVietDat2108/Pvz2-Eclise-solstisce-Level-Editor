package com.applovin.impl.adview.activity;
// from classes.dex
class a$a implements com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener {
    final com.applovin.impl.adview.activity.a a;

    private <init>(com.applovin.impl.adview.activity.a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.a$a->a:com.applovin.impl.adview.activity.a
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.adview.activity.a, com.applovin.impl.adview.activity.a$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.a$a.<init>(com.applovin.impl.adview.activity.a):void
    }
    private a(android.os.Bundle, com.applovin.impl.adview.activity.FullscreenAdService$b):void {
        // registers=6, insnsUnits=63, instructions=30, tries=1
        // const-string: "Failed to forward callback ("
        // const-string: ")"
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.a$a->a:com.applovin.impl.adview.activity.a
        // field-ref: com.applovin.impl.adview.activity.a$a->a:com.applovin.impl.adview.activity.a
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: com.applovin.impl.adview.activity.a.d(com.applovin.impl.adview.activity.a):android.os.Messenger
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: com.applovin.impl.adview.activity.a.b(com.applovin.impl.adview.activity.a):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private a(com.applovin.impl.adview.activity.FullscreenAdService$b):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.activity.a$a.a(android.os.Bundle, com.applovin.impl.adview.activity.FullscreenAdService$b):void
    }
    public adClicked(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->c:com.applovin.impl.adview.activity.FullscreenAdService$b
        // invoke: com.applovin.impl.adview.activity.a$a.a(com.applovin.impl.adview.activity.FullscreenAdService$b):void
    }
    public adDisplayed(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->b:com.applovin.impl.adview.activity.FullscreenAdService$b
        // invoke: com.applovin.impl.adview.activity.a$a.a(com.applovin.impl.adview.activity.FullscreenAdService$b):void
    }
    public adHidden(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->f:com.applovin.impl.adview.activity.FullscreenAdService$b
        // invoke: com.applovin.impl.adview.activity.a$a.a(com.applovin.impl.adview.activity.FullscreenAdService$b):void
    }
    public videoPlaybackBegan(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->d:com.applovin.impl.adview.activity.FullscreenAdService$b
        // invoke: com.applovin.impl.adview.activity.a$a.a(com.applovin.impl.adview.activity.FullscreenAdService$b):void
    }
    public videoPlaybackEnded(com.applovin.sdk.AppLovinAd, double, boolean):void {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // const-string: "percent_viewed"
        // const-string: "fully_watched"
        // type-ref: android.os.Bundle
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->e:com.applovin.impl.adview.activity.FullscreenAdService$b
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.applovin.impl.adview.activity.a$a.a(android.os.Bundle, com.applovin.impl.adview.activity.FullscreenAdService$b):void
    }
}
