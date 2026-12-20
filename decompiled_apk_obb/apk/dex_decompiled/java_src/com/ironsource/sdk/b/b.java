package com.ironsource.sdk.b;
// from classes2.dex
public class b {
    public static android.os.Handler a;
    public com.ironsource.sdk.b.a b;
    public com.ironsource.sdk.b.d c;
    public android.webkit.WebView d;
    public java.lang.String e;
    public java.lang.String f;
    private java.lang.String[] g;
    private final java.lang.String[] h;

    public <init>():void {
        // registers=6, insnsUnits=41, instructions=20, tries=0
        // const-string: "handleGetViewVisibility"
        // const-string: "loadWithUrl"
        // const-string: "updateAd"
        // const-string: "isExternalAdViewInitiated"
        // const-string: "sendMessage"
        // type-ref: com.ironsource.sdk.b.b
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.ironsource.sdk.b.d
        // field-ref: com.ironsource.sdk.b.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.b.b->g:java.lang.String[]
        // field-ref: com.ironsource.sdk.b.b->h:java.lang.String[]
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.ironsource.sdk.b.d.<init>():void
    }
    static a(com.ironsource.sdk.b.b, java.lang.String):void {
        // registers=5, insnsUnits=72, instructions=33, tries=1
        // const-string: "javascript:try{"
        // const-string: "}catch(e){console.log(\"JS exception: \" + JSON.stringify(e));}"
        // const-string: "injectJavaScriptIntoWebView | Error while trying inject JS into external adUnit: "
        // const-string: "Android API level: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.b.b->d:android.webkit.WebView
        // field-ref: com.ironsource.sdk.b.b->d:android.webkit.WebView
        // field-ref: com.ironsource.sdk.b.b->f:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.webkit.WebView.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    private b():android.os.Handler {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // const-string: "Error while trying execute method getUIThreadHandler"
        // type-ref: android.os.Handler
        // field-ref: com.ironsource.sdk.b.b->a:android.os.Handler
        // field-ref: com.ironsource.sdk.b.b->a:android.os.Handler
        // field-ref: com.ironsource.sdk.b.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.b.b->a:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private static d(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // const-string: "window.ssa.onMessageReceived(%1$s)"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public a():org.json.JSONObject {
        // registers=5, insnsUnits=44, instructions=20, tries=1
        // const-string: "visibilityParams"
        // const-string: "configs"
        // const-string: "adViewId"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.b.d.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public a(org.json.JSONObject):org.json.JSONObject {
        // registers=7, insnsUnits=50, instructions=23, tries=1
        // const-string: "id"
        // const-string: "data"
        // const-string: "Error while trying execute method buildVisibilityMessageForAdUnit | params: "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // field-ref: com.ironsource.sdk.b.b->f:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.b.d.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final a(java.lang.String):void {
        // registers=5, insnsUnits=21, instructions=10, tries=1
        // const-string: "adViewId"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public final a(java.lang.String, int, boolean):void {
        // registers=9, insnsUnits=133, instructions=70, tries=0
        // const-string: "isShown"
        // const-string: "isWindowVisible"
        // const-string: "isVisible"
        // const-string: "isViewVisible"
        // const-string: "containerIsVisible"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.b.d->a:java.util.HashMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.b.b->b:com.ironsource.sdk.b.a
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.b.b.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
    }
    public final a(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.b.b->b:com.ironsource.sdk.b.a
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // invoke: com.ironsource.sdk.b.a.a(java.lang.String, java.lang.String, java.lang.String):void
    }
    public final a(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=86, instructions=38, tries=1
        // const-string: "No external adUnit attached to ISNAdView while trying to send message: "
        // const-string: "\""
        // const-string: "adViewId"
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.b.b$1
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.b.b->d:android.webkit.WebView
        // field-ref: com.ironsource.sdk.b.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.b.b->b:com.ironsource.sdk.b.a
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.b.a.a(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.b.b.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.b.b.b():android.os.Handler
        // invoke: com.ironsource.sdk.b.b$1.<init>(com.ironsource.sdk.b.b, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
    }
    public final a(java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.b.b->b:com.ironsource.sdk.b.a
        // invoke: com.ironsource.sdk.b.a.a(java.lang.String, org.json.JSONObject):void
    }
    public final b(java.lang.String):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // const-string: "adViewId"
        // field-ref: com.ironsource.sdk.b.b->c:com.ironsource.sdk.b.d
        // field-ref: com.ironsource.sdk.b.b->e:java.lang.String
        // invoke: com.ironsource.sdk.b.d.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
    }
    public c(java.lang.String):boolean {
        // registers=7, insnsUnits=21, instructions=14, tries=0
        // field-ref: com.ironsource.sdk.b.b->g:java.lang.String[]
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
}
