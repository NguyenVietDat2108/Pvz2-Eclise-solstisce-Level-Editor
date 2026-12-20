package com.applovin.impl.sdk;
// from classes.dex
class y$a extends android.webkit.WebViewClient {
    private final com.applovin.impl.sdk.k a;

    private <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.y$a->a:com.applovin.impl.sdk.k
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.y$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.y$a.<init>(com.applovin.impl.sdk.k):void
    }
    public onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "com.applovin.render_process_gone"
        // type-ref: android.content.Intent
        // field-ref: com.applovin.impl.sdk.y$a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcast(android.content.Intent, java.util.Map):boolean
    }
}
