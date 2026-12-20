package com.applovin.impl.adview.activity;
// from classes.dex
class FullscreenAdService$a extends android.os.Handler {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.os.Handler.<init>():void
    }
    <init>(com.applovin.impl.adview.activity.FullscreenAdService$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$a.<init>():void
    }
    public handleMessage(android.os.Message):void {
        // registers=7, insnsUnits=221, instructions=108, tries=3
        // const-string: "parentWrapper is null for "
        // const-string: "raw_full_ad_response"
        // const-string: "ad_source"
        // const-string: "FullscreenAdService"
        // const-string: "Failed to respond to Fullscreen Activity in another process with ad"
        // const-string: "percent_viewed"
        // const-string: "fully_watched"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Bundle
        // field-ref: com.applovin.adview.AppLovinFullscreenActivity->parentInterstitialWrapper:com.applovin.impl.adview.q
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->a:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->a:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->b:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->c:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->d:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->e:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: android.os.Message->what:int
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->f:com.applovin.impl.adview.activity.FullscreenAdService$b
        // invoke: com.applovin.impl.sdk.utils.Utils.getBooleanForProbability(int):boolean
        // invoke: android.os.Handler.handleMessage(android.os.Message):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.applovin.impl.adview.q.b():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.applovin.impl.sdk.a.g.getRawFullResponse():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.getSource():com.applovin.impl.sdk.a.b
        // invoke: com.applovin.impl.sdk.a.b.a():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: com.applovin.impl.adview.q.d():com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: com.applovin.impl.adview.q.e():com.applovin.sdk.AppLovinAdClickListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: com.applovin.impl.adview.q.c():com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getDouble(java.lang.String):double
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: com.applovin.impl.adview.q.c():com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: com.applovin.impl.adview.q.d():com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: android.os.Handler.handleMessage(android.os.Message):void
    }
}
