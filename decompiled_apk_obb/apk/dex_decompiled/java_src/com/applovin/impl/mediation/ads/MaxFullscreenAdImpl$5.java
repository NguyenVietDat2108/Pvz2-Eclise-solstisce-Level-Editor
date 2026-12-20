package com.applovin.impl.mediation.ads;
// from classes.dex
class MaxFullscreenAdImpl$5 implements java.lang.Runnable {
    final long a;
    final java.lang.String b;
    final com.applovin.impl.mediation.ads.MaxFullscreenAdImpl c;

    <init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, long, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->a:long
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=69, instructions=30, tries=0
        // const-string: " second(s) elapsed without an ad load attempt after "
        // const-string: " "
        // const-string: ". Please ensure that you are re-loading ads correctly! (Ad Unit ID: "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->a:long
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$5->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adUnitId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getDisplayName():java.lang.String
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
    }
}
