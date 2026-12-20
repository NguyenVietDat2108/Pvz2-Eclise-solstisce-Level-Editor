package com.mobileapptracker;
// from classes2.dex
final class d implements java.lang.Runnable {
    final com.mobileapptracker.MobileAppTracker a;
    private android.content.Context b;

    public <init>(com.mobileapptracker.MobileAppTracker, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.mobileapptracker.d->a:com.mobileapptracker.MobileAppTracker
        // field-ref: com.mobileapptracker.d->b:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=3, insnsUnits=50, instructions=25, tries=1
        // const-string: "MobileAppTracker"
        // const-string: "Could not get user agent"
        // type-ref: android.webkit.WebView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.mobileapptracker.d->b:android.content.Context
        // field-ref: com.mobileapptracker.d->b:android.content.Context
        // field-ref: com.mobileapptracker.d->a:com.mobileapptracker.MobileAppTracker
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.getUserAgentString():java.lang.String
        // invoke: android.webkit.WebView.destroy():void
        // invoke: com.mobileapptracker.MobileAppTracker.a(com.mobileapptracker.MobileAppTracker, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
