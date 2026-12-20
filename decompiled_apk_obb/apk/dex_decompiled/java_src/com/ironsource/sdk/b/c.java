package com.ironsource.sdk.b;
// from classes2.dex
public class c extends android.webkit.WebViewClient {
    private static final java.lang.String b;
    private final com.ironsource.sdk.c.e$a a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.ironsource.sdk.c.e$a):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.b.c->a:com.ironsource.sdk.c.e$a
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    private static a(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "ISNAdViewWebClient | External Adunit failed to load."
        // const-string: " Status code: "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=24, instructions=12, tries=1
        // const-string: "onReceivedError"
        // field-ref: com.ironsource.sdk.b.c->a:com.ironsource.sdk.c.e$a
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.b.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.c.e$a.a(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
    }
    public onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=6, insnsUnits=28, instructions=14, tries=1
        // const-string: "onReceivedErrorM"
        // field-ref: com.ironsource.sdk.b.c->a:com.ironsource.sdk.c.e$a
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.b.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.c.e$a.a(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
    }
    public onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=7, insnsUnits=36, instructions=18, tries=1
        // const-string: ""
        // const-string: "onReceivedHttpError"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.b.c->a:com.ironsource.sdk.c.e$a
        // invoke: android.webkit.WebResourceResponse.getStatusCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.b.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.c.e$a.a(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
    }
    public onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=5, insnsUnits=46, instructions=23, tries=1
        // const-string: "Chromium process crashed - detail.didCrash():"
        // const-string: "Render process was observed to crash"
        // const-string: "Render process was killed by the system"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.b.c->b:java.lang.String
        // field-ref: com.ironsource.sdk.b.c->a:com.ironsource.sdk.c.e$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: com.ironsource.sdk.c.e$a.b(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
