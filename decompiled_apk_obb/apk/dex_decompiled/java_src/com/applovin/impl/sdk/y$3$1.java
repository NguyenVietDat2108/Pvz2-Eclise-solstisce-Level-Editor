package com.applovin.impl.sdk;
// from classes.dex
class y$3$1 extends com.applovin.impl.sdk.y$a {
    final com.applovin.impl.sdk.y$3 a;

    <init>(com.applovin.impl.sdk.y$3, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.y$3$1->a:com.applovin.impl.sdk.y$3
        // invoke: com.applovin.impl.sdk.y$a.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.y$1):void
    }
    public shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse {
        // registers=8, insnsUnits=68, instructions=32, tries=0
        // const-string: "AppLovin-WebView-"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.webkit.WebResourceRequest.getRequestHeaders():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.y.a(java.util.Map):java.util.Map
        // invoke: com.applovin.impl.sdk.y$a.shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse
    }
}
