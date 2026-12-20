package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class n$b implements java.lang.Runnable {
    final com.adcolony.sdk.n a;

    <init>(com.adcolony.sdk.n):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.n$b->a:com.adcolony.sdk.n
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=87, instructions=40, tries=1
        // const-string: ": during WebView initialization."
        // const-string: " Disabling AdColony."
        // const-string: ""
        // type-ref: android.webkit.WebView
        // type-ref: com.adcolony.sdk.n$b$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.n$b->a:com.adcolony.sdk.n
        // field-ref: com.adcolony.sdk.s0->b:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.n$b->a:com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.a(com.adcolony.sdk.n):java.lang.String
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: com.adcolony.sdk.n$b$a.<init>(com.adcolony.sdk.n$b, android.webkit.WebSettings):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.RuntimeException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.n.a(com.adcolony.sdk.n, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.AdColony.disable():boolean
    }
}
