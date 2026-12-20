package com.ironsource.sdk.controller;
// from classes2.dex
final class w$d$20 implements java.lang.Runnable {
    private java.lang.String a;
    private com.ironsource.sdk.controller.w$d b;

    <init>(com.ironsource.sdk.controller.w$d, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.w$d$20->b:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d$20->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=14, insnsUnits=344, instructions=161, tries=3
        // const-string: "omidAPI("
        // const-string: ")"
        // const-string: "omidFunction"
        // const-string: "omidParams"
        // const-string: "success"
        // const-string: "fail"
        // const-string: "startSession"
        // const-string: "impressionOccurred"
        // const-string: "finishSession"
        // const-string: "getOmidData"
        // const-string: "activate"
        // const-string: "%s | unsupported OMID API"
        // const-string: "errMsg"
        // const-string: "OMIDJSAdapter "
        // const-string: " Exception: "
        // const-string: "omidAPI failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$a
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.controller.q$a
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d$20->b:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d$20->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d$20->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d$20->b:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d$20->b:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d$20->b:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.q$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.q$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.q$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.q->b:android.content.Context
        // field-ref: com.ironsource.sdk.controller.q$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.q$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d$20->b:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.H(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.q
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d$a.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.w.G(com.ironsource.sdk.controller.w):android.webkit.WebView
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.q$a.<init>(byte):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.e.a.a.a():com.ironsource.sdk.g.f
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.e.a.a.a(org.json.JSONObject):void
        // invoke: com.ironsource.sdk.e.a.a.b():void
        // invoke: com.ironsource.sdk.e.a.a.a(org.json.JSONObject, android.webkit.WebView):void
        // invoke: com.ironsource.sdk.e.a.a.a(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
}
