package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class hk$1 extends android.webkit.WebViewClient {
    final com.google.obf.hk a;

    <init>(com.google.obf.hk):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hk$1->a:com.google.obf.hk
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    public onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "Finished "
        // type-ref: java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.obf.hk.c(java.lang.String):void
    }
    public onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "Started "
        // type-ref: java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.obf.hk.c(java.lang.String):void
    }
    public onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=54, instructions=24, tries=0
        // const-string: "Error: "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.hk.c(java.lang.String):void
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // const-string: "gmsg://"
        // field-ref: com.google.obf.hk$1->a:com.google.obf.hk
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.google.obf.hk.b(java.lang.String):void
    }
}
