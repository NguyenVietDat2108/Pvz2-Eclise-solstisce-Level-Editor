package com.applovin.sdk;
// from classes.dex
class AppLovinWebViewActivity$1 extends android.webkit.WebViewClient {
    final com.applovin.impl.sdk.k a;
    final com.applovin.sdk.AppLovinWebViewActivity b;

    <init>(com.applovin.sdk.AppLovinWebViewActivity, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->b:com.applovin.sdk.AppLovinWebViewActivity
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->a:com.applovin.impl.sdk.k
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=10, insnsUnits=170, instructions=82, tries=0
        // const-string: "Handling url load: "
        // const-string: "AppLovinWebViewActivity"
        // const-string: "applovin"
        // const-string: "com.applovin.sdk"
        // const-string: "webview_event"
        // const-string: ""
        // const-string: "Parsed WebView event parameter name: "
        // const-string: " and value: "
        // const-string: "Failed to parse WebView event parameter"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->b:com.applovin.sdk.AppLovinWebViewActivity
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->b:com.applovin.sdk.AppLovinWebViewActivity
        // field-ref: com.applovin.sdk.AppLovinWebViewActivity$1->a:com.applovin.impl.sdk.k
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.a(com.applovin.sdk.AppLovinWebViewActivity):com.applovin.sdk.AppLovinWebViewActivity$EventListener
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: android.net.Uri.getQueryParameterNames():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.toArray():java.lang.Object[]
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinWebViewActivity.a(com.applovin.sdk.AppLovinWebViewActivity):com.applovin.sdk.AppLovinWebViewActivity$EventListener
        // invoke: com.applovin.sdk.AppLovinWebViewActivity$EventListener.onReceivedEvent(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: android.webkit.WebViewClient.shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean
    }
}
