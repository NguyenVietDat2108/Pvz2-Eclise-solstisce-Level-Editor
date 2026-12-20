package com.applovin.impl.adview;
// from classes.dex
class c extends android.webkit.WebChromeClient {
    private final com.applovin.impl.sdk.r a;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.c->a:com.applovin.impl.sdk.r
        // invoke: android.webkit.WebChromeClient.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    public onConsoleMessage(java.lang.String, int, java.lang.String):void {
        // registers=6, insnsUnits=33, instructions=14, tries=0
        // const-string: "console.log["
        // const-string: "] :"
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.c->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    public onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=5, insnsUnits=47, instructions=21, tries=0
        // const-string: ": "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.c->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.webkit.ConsoleMessage.sourceId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.ConsoleMessage.lineNumber():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public onJsAlert(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // const-string: "Alert attempted: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.c->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    public onJsBeforeUnload(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // const-string: "JS onBeforeUnload attempted: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.c->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    public onJsConfirm(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // const-string: "JS confirm attempted: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.c->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
}
