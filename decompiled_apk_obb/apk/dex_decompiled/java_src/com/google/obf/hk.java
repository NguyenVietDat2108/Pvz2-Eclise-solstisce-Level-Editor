package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hk {
    private final com.google.obf.hk$a a;
    private final android.webkit.WebView b;

    public <init>(android.content.Context, com.google.obf.hk$a):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.webkit.WebView
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.google.obf.hk.<init>(android.webkit.WebView, com.google.obf.hk$a):void
    }
    public <init>(android.webkit.WebView, com.google.obf.hk$a):void {
        // registers=6, insnsUnits=66, instructions=30, tries=0
        // type-ref: com.google.obf.hk$1
        // type-ref: android.webkit.WebChromeClient
        // field-ref: com.google.obf.hk->a:com.google.obf.hk$a
        // field-ref: com.google.obf.hk->b:android.webkit.WebView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.webkit.WebView.setBackgroundColor(int):void
        // invoke: android.webkit.WebView.setLayerType(int, android.graphics.Paint):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setMixedContentMode(int):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.google.obf.hk$1.<init>(com.google.obf.hk):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebChromeClient.<init>():void
        // invoke: android.webkit.WebView.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: com.google.obf.ib.a(android.webkit.WebSettings):void
    }
    static final a(boolean, com.google.obf.hi, java.lang.String):void {
        // registers=6, insnsUnits=152, instructions=73, tries=0
        // const-string: "Sending javascript msg: "
        // const-string: "Received msg: "
        // const-string: "IMASDK"
        // const-string: "; URL: "
        // const-string: "Channel: "
        // const-string: "; type: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hg$a->a:com.google.obf.hg$a
        // field-ref: com.google.obf.hg$a->b:com.google.obf.hg$a
        // invoke: com.google.obf.hg$a.a(com.google.obf.hg$a):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hg$a.a(com.google.obf.hg$a):boolean
        // invoke: com.google.obf.hi.a():com.google.obf.hi$b
        // invoke: com.google.obf.hi$b.name():java.lang.String
        // invoke: com.google.obf.hi.b():com.google.obf.hi$c
        // invoke: com.google.obf.hi$c.name():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    static final c(java.lang.String):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "IMASDK"
        // field-ref: com.google.obf.hg$a->c:com.google.obf.hg$a
        // invoke: com.google.obf.hg$a.a(com.google.obf.hg$a):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public a():android.webkit.WebView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hk->b:android.webkit.WebView
    }
    public a(com.google.obf.hi):void {
        // registers=4, insnsUnits=33, instructions=17, tries=1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.obf.hk->b:android.webkit.WebView
        // field-ref: com.google.obf.hk->b:android.webkit.WebView
        // field-ref: com.google.obf.hk->b:android.webkit.WebView
        // invoke: com.google.obf.hi.e():java.lang.String
        // invoke: com.google.obf.hk.a(boolean, com.google.obf.hi, java.lang.String):void
        // invoke: android.webkit.WebView.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hk->b:android.webkit.WebView
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
    protected b(java.lang.String):void {
        // registers=6, insnsUnits=70, instructions=36, tries=1
        // const-string: "IMASDK"
        // const-string: "An internal error occured parsing message from javascript.  Message to be parsed: "
        // const-string: "Invalid internal message, ignoring. Please make sure the Google IMA SDK library is up to date. Message: "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.obf.hk->a:com.google.obf.hk$a
        // invoke: com.google.obf.hi.a(java.lang.String):com.google.obf.hi
        // invoke: com.google.obf.hk.a(boolean, com.google.obf.hi, java.lang.String):void
        // invoke: com.google.obf.hk$a.a(com.google.obf.hi):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
