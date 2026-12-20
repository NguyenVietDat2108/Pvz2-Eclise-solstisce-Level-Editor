package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class u0$a extends com.adcolony.sdk.u0$k {
    final com.adcolony.sdk.u0 b;

    <init>(com.adcolony.sdk.u0):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // invoke: com.adcolony.sdk.u0$k.<init>(com.adcolony.sdk.u0, com.adcolony.sdk.u0$a):void
    }
    public onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.adcolony.sdk.u0.a(com.adcolony.sdk.u0, int, java.lang.String, java.lang.String):void
    }
    public shouldInterceptRequest(android.webkit.WebView, android.webkit.WebResourceRequest):android.webkit.WebResourceResponse {
        // registers=6, insnsUnits=59, instructions=29, tries=1
        // const-string: "UTF-8"
        // const-string: "mraid.js"
        // const-string: "text/javascript"
        // const-string: "UTF-8 not supported."
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: android.webkit.WebResourceResponse
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.adcolony.sdk.u0.p(com.adcolony.sdk.u0):java.lang.String
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: android.webkit.WebResourceResponse.<init>(java.lang.String, java.lang.String, java.io.InputStream):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean {
        // registers=5, insnsUnits=115, instructions=56, tries=0
        // const-string: "android.intent.action.VIEW"
        // const-string: "url"
        // const-string: "ad_session_id"
        // const-string: "WebView.redirect_detected"
        // type-ref: android.content.Intent
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$a->b:com.adcolony.sdk.u0
        // invoke: com.adcolony.sdk.u0.m(com.adcolony.sdk.u0):boolean
        // invoke: android.webkit.WebResourceRequest.isForMainFrame():boolean
        // invoke: com.adcolony.sdk.u0.k():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.adcolony.sdk.s0.a(android.content.Intent):boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.u0.n(com.adcolony.sdk.u0):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.u0.o(com.adcolony.sdk.u0):com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.z():com.adcolony.sdk.q0
        // invoke: com.adcolony.sdk.u0.n(com.adcolony.sdk.u0):java.lang.String
        // invoke: com.adcolony.sdk.q0.a(java.lang.String):void
        // invoke: com.adcolony.sdk.u0.n(com.adcolony.sdk.u0):java.lang.String
        // invoke: com.adcolony.sdk.q0.c(java.lang.String):void
    }
}
