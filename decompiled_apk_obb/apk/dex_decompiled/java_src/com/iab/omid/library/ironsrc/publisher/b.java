package com.iab.omid.library.ironsrc.publisher;
// from classes2.dex
public class b extends com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher {
    private android.webkit.WebView a;
    private java.lang.Long b;
    private java.util.Map c;
    private final java.lang.String d;

    public <init>(java.util.Map, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->b:java.lang.Long
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->c:java.util.Map
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->d:java.lang.String
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.<init>():void
    }
    static a(com.iab.omid.library.ironsrc.publisher.b):android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->a:android.webkit.WebView
    }
    public a():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.a():void
        // invoke: com.iab.omid.library.ironsrc.publisher.b.j():void
    }
    public a(com.iab.omid.library.ironsrc.adsession.a, com.iab.omid.library.ironsrc.adsession.AdSessionContext):void {
        // registers=8, insnsUnits=43, instructions=21, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.ironsrc.adsession.AdSessionContext.getInjectedResourcesMap():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.iab.omid.library.ironsrc.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.ironsrc.publisher.b.a(com.iab.omid.library.ironsrc.adsession.a, com.iab.omid.library.ironsrc.adsession.AdSessionContext, org.json.JSONObject):void
    }
    public b():void {
        // registers=8, insnsUnits=54, instructions=28, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.iab.omid.library.ironsrc.publisher.b$1
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->b:java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->b:java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->a:android.webkit.WebView
        // invoke: com.iab.omid.library.ironsrc.publisher.AdSessionStatePublisher.b():void
        // invoke: com.iab.omid.library.ironsrc.d.d.a():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: android.os.Handler.<init>():void
        // invoke: com.iab.omid.library.ironsrc.publisher.b$1.<init>(com.iab.omid.library.ironsrc.publisher.b):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    j():void {
        // registers=6, insnsUnits=98, instructions=48, tries=0
        // type-ref: android.webkit.WebView
        // type-ref: java.lang.String
        // type-ref: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->a:android.webkit.WebView
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->a:android.webkit.WebView
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->a:android.webkit.WebView
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->d:java.lang.String
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->c:java.util.Map
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->c:java.util.Map
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->a:android.webkit.WebView
        // field-ref: com.iab.omid.library.ironsrc.publisher.b->b:java.lang.Long
        // invoke: com.iab.omid.library.ironsrc.b.d.a():com.iab.omid.library.ironsrc.b.d
        // invoke: com.iab.omid.library.ironsrc.b.d.b():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.iab.omid.library.ironsrc.publisher.b.a(android.webkit.WebView):void
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, java.lang.String):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.iab.omid.library.ironsrc.adsession.VerificationScriptResource.getResourceUrl():java.net.URL
        // invoke: java.net.URL.toExternalForm():java.lang.String
        // invoke: com.iab.omid.library.ironsrc.b.e.a():com.iab.omid.library.ironsrc.b.e
        // invoke: com.iab.omid.library.ironsrc.b.e.a(android.webkit.WebView, java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.ironsrc.d.d.a():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
