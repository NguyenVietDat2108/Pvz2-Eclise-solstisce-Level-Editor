package com.iab.omid.library.adcolony.publisher;
// SourceFile: SourceFile from classes2.dex
public class b extends com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher {
    private android.webkit.WebView f;
    private java.lang.Long g;
    private java.util.Map h;
    private final java.lang.String i;

    public <init>(java.util.Map, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.iab.omid.library.adcolony.publisher.b->g:java.lang.Long
        // field-ref: com.iab.omid.library.adcolony.publisher.b->h:java.util.Map
        // field-ref: com.iab.omid.library.adcolony.publisher.b->i:java.lang.String
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.<init>():void
    }
    static a(com.iab.omid.library.adcolony.publisher.b):android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.iab.omid.library.adcolony.publisher.b->f:android.webkit.WebView
    }
    public a():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a():void
        // invoke: com.iab.omid.library.adcolony.publisher.b.j():void
    }
    public a(com.iab.omid.library.adcolony.adsession.a, com.iab.omid.library.adcolony.adsession.AdSessionContext):void {
        // registers=8, insnsUnits=43, instructions=21, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: com.iab.omid.library.adcolony.adsession.VerificationScriptResource
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.iab.omid.library.adcolony.adsession.AdSessionContext.getInjectedResourcesMap():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.iab.omid.library.adcolony.d.b.a(org.json.JSONObject, java.lang.String, java.lang.Object):void
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(com.iab.omid.library.adcolony.adsession.a, com.iab.omid.library.adcolony.adsession.AdSessionContext, org.json.JSONObject):void
    }
    public b():void {
        // registers=8, insnsUnits=54, instructions=28, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.iab.omid.library.adcolony.publisher.b$a
        // field-ref: com.iab.omid.library.adcolony.publisher.b->g:java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.iab.omid.library.adcolony.publisher.b->g:java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.iab.omid.library.adcolony.publisher.b->f:android.webkit.WebView
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.b():void
        // invoke: com.iab.omid.library.adcolony.d.d.a():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.convert(long, java.util.concurrent.TimeUnit):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: android.os.Handler.<init>():void
        // invoke: com.iab.omid.library.adcolony.publisher.b$a.<init>(com.iab.omid.library.adcolony.publisher.b):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    j():void {
        // registers=6, insnsUnits=98, instructions=48, tries=0
        // type-ref: android.webkit.WebView
        // type-ref: java.lang.String
        // type-ref: com.iab.omid.library.adcolony.adsession.VerificationScriptResource
        // field-ref: com.iab.omid.library.adcolony.publisher.b->f:android.webkit.WebView
        // field-ref: com.iab.omid.library.adcolony.publisher.b->f:android.webkit.WebView
        // field-ref: com.iab.omid.library.adcolony.publisher.b->f:android.webkit.WebView
        // field-ref: com.iab.omid.library.adcolony.publisher.b->i:java.lang.String
        // field-ref: com.iab.omid.library.adcolony.publisher.b->h:java.util.Map
        // field-ref: com.iab.omid.library.adcolony.publisher.b->h:java.util.Map
        // field-ref: com.iab.omid.library.adcolony.publisher.b->f:android.webkit.WebView
        // field-ref: com.iab.omid.library.adcolony.publisher.b->g:java.lang.Long
        // invoke: com.iab.omid.library.adcolony.b.d.a():com.iab.omid.library.adcolony.b.d
        // invoke: com.iab.omid.library.adcolony.b.d.b():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.a(android.webkit.WebView):void
        // invoke: com.iab.omid.library.adcolony.b.e.a():com.iab.omid.library.adcolony.b.e
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.iab.omid.library.adcolony.adsession.VerificationScriptResource.getResourceUrl():java.net.URL
        // invoke: java.net.URL.toExternalForm():java.lang.String
        // invoke: com.iab.omid.library.adcolony.b.e.a():com.iab.omid.library.adcolony.b.e
        // invoke: com.iab.omid.library.adcolony.b.e.a(android.webkit.WebView, java.lang.String, java.lang.String):void
        // invoke: com.iab.omid.library.adcolony.d.d.a():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
}
