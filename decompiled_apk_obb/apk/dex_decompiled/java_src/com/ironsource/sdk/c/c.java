package com.ironsource.sdk.c;
// from classes2.dex
public class c implements com.ironsource.sdk.c.e {
    private static final java.lang.String f;
    public final java.lang.String a;
    android.webkit.WebView b;
    public com.ironsource.sdk.b.b c;
    public com.ironsource.sdk.a d;
    public android.app.Activity e;
    private final java.lang.String g;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.ironsource.sdk.b.a, android.app.Activity, java.lang.String, com.ironsource.sdk.a):void {
        // registers=6, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->e:android.app.Activity
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // field-ref: com.ironsource.sdk.c.c->g:java.lang.String
        // field-ref: com.ironsource.sdk.c.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.b.b->b:com.ironsource.sdk.b.a
        // field-ref: com.ironsource.sdk.c.c->d:com.ironsource.sdk.a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.b.b.<init>():void
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getNetworkStorageDir(android.content.Context):java.lang.String
    }
    static a(com.ironsource.sdk.c.c, android.app.Activity):android.app.Activity {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.c.c->e:android.app.Activity
    }
    static a(com.ironsource.sdk.c.c):android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
    }
    static a(com.ironsource.sdk.c.c, com.ironsource.sdk.b.b):com.ironsource.sdk.b.b {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
    }
    static a(com.ironsource.sdk.c.c, java.lang.String):void {
        // registers=5, insnsUnits=53, instructions=23, tries=0
        // const-string: "ISNAdViewWebPresenter | createWebView"
        // const-string: "containerMsgHandler"
        // type-ref: android.webkit.WebView
        // type-ref: com.ironsource.sdk.c.b
        // type-ref: com.ironsource.sdk.b.c
        // type-ref: com.ironsource.sdk.c.c$3
        // field-ref: com.ironsource.sdk.c.c->f:java.lang.String
        // field-ref: com.ironsource.sdk.c.c->e:android.app.Activity
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.b.b->d:android.webkit.WebView
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.c.b.<init>(com.ironsource.sdk.c.c):void
        // invoke: android.webkit.WebView.addJavascriptInterface(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.sdk.c.c$3.<init>(com.ironsource.sdk.c.c, java.lang.String):void
        // invoke: com.ironsource.sdk.b.c.<init>(com.ironsource.sdk.c.e$a):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.ironsource.sdk.utils.d.a(android.webkit.WebView):void
    }
    static b():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.c->f:java.lang.String
    }
    static b(com.ironsource.sdk.c.c):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.c->a:java.lang.String
    }
    static b(com.ironsource.sdk.c.c, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // const-string: "."
        // const-string: "file://"
        // const-string: "/"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.c->g:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static c(com.ironsource.sdk.c.c):com.ironsource.sdk.b.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
    }
    private c():void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // const-string: ""
        // const-string: ""
        // invoke: com.ironsource.sdk.c.c.a(java.lang.String, java.lang.String):void
    }
    static d(com.ironsource.sdk.c.c):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.c.c.c():void
    }
    public final a():android.webkit.WebView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
    }
    public final a(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=13, tries=2
        // type-ref: com.ironsource.sdk.c.c$2
        // field-ref: com.ironsource.sdk.c.c->e:android.app.Activity
        // invoke: com.ironsource.sdk.c.c$2.<init>(com.ironsource.sdk.c.c, java.lang.String, java.lang.String):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public final a(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=82, instructions=39, tries=1
        // const-string: "action parameter empty"
        // const-string: "trying to perform WebView Action: "
        // const-string: "onPause"
        // const-string: "onResume"
        // const-string: "action not supported"
        // const-string: "failed to perform action"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->f:java.lang.String
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->b:android.webkit.WebView
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.webkit.WebView.onPause():void
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.webkit.WebView.onResume():void
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, java.lang.String):void
    }
    public final a(org.json.JSONObject, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=31, instructions=15, tries=1
        // const-string: "sendHandleGetViewVisibility fail with reason: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->f:java.lang.String
        // invoke: com.ironsource.sdk.b.b.b(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public final b(org.json.JSONObject, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=37, instructions=18, tries=1
        // const-string: "params"
        // const-string: "sendMessageToAd fail message: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.c->f:java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public handleMessageFromAd(java.lang.String):void {
        // registers=6, insnsUnits=76, instructions=37, tries=1
        // const-string: "method"
        // const-string: "handleGetViewVisibility"
        // const-string: "containerSendMessage"
        // const-string: "ISNAdViewLogic | receiveMessageFromExternal | Error while trying handle message: "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.b.b->f:java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.b.b.c(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.b.b.a(org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: org.json.JSONException.printStackTrace():void
    }
}
