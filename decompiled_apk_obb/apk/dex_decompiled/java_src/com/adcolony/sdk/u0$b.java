package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class u0$b extends com.adcolony.sdk.u0$k {
    final com.adcolony.sdk.u0 b;

    <init>(com.adcolony.sdk.u0):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.u0$b->b:com.adcolony.sdk.u0
        // invoke: com.adcolony.sdk.u0$k.<init>(com.adcolony.sdk.u0, com.adcolony.sdk.u0$a):void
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
        // field-ref: com.adcolony.sdk.u0$b->b:com.adcolony.sdk.u0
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
}
