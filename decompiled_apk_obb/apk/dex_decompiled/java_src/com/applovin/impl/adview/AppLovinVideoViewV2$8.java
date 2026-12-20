package com.applovin.impl.adview;
// from classes.dex
class AppLovinVideoViewV2$8 implements android.media.MediaPlayer$OnBufferingUpdateListener {
    final com.applovin.impl.adview.AppLovinVideoViewV2 a;

    <init>(com.applovin.impl.adview.AppLovinVideoViewV2):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2$8->a:com.applovin.impl.adview.AppLovinVideoViewV2
        // invoke: java.lang.Object.<init>():void
    }
    public onBufferingUpdate(android.media.MediaPlayer, int):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "Buffered: "
        // const-string: "%"
        // const-string: "AppLovinVideoView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2$8->a:com.applovin.impl.adview.AppLovinVideoViewV2
        // field-ref: com.applovin.impl.adview.AppLovinVideoViewV2$8->a:com.applovin.impl.adview.AppLovinVideoViewV2
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.a(com.applovin.impl.adview.AppLovinVideoViewV2):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoViewV2.g(com.applovin.impl.adview.AppLovinVideoViewV2, int):int
    }
}
