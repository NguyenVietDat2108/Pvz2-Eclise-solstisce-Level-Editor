package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class u0$j extends android.webkit.WebChromeClient {
    final com.adcolony.sdk.u0 a;

    private <init>(com.adcolony.sdk.u0):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.u0$j->a:com.adcolony.sdk.u0
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    <init>(com.adcolony.sdk.u0, com.adcolony.sdk.u0$a):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.u0$j.<init>(com.adcolony.sdk.u0):void
    }
    public onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=10, insnsUnits=167, instructions=87, tries=0
        // const-string: "Viewport target-densitydpi is not supported."
        // const-string: "Viewport argument key \"shrink-to-fit\" not recognized and ignored"
        // const-string: "ADC3_update is not defined"
        // const-string: "NativeLayer.dispatch_messages is not a function"
        // const-string: "Unable to communicate with AdColony. Please ensure that you have added an exception for our Javascript interface in your ProGuard configuration and that you do not have a faulty proxy enabled on your device."
        // const-string: "unknown"
        // const-string: "onConsoleMessage: "
        // const-string: " with ad id: "
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: android.webkit.ConsoleMessage$MessageLevel->ERROR:android.webkit.ConsoleMessage$MessageLevel
        // field-ref: android.webkit.ConsoleMessage$MessageLevel->WARNING:android.webkit.ConsoleMessage$MessageLevel
        // field-ref: com.adcolony.sdk.u0$j->a:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$j->a:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.u0$j->a:com.adcolony.sdk.u0
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: android.webkit.ConsoleMessage.messageLevel():android.webkit.ConsoleMessage$MessageLevel
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.adcolony.sdk.u0.e(com.adcolony.sdk.u0):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.u0.a(com.adcolony.sdk.u0, org.json.JSONObject, java.lang.String):void
        // invoke: com.adcolony.sdk.u0.n(com.adcolony.sdk.u0):java.lang.String
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.u0.n(com.adcolony.sdk.u0):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.a():java.lang.String
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public onJsAlert(android.webkit.WebView, java.lang.String, java.lang.String, android.webkit.JsResult):boolean {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: android.webkit.JsResult.confirm():void
    }
}
