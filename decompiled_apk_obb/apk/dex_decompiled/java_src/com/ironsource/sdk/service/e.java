package com.ironsource.sdk.service;
// from classes2.dex
public final class e {
    private static com.ironsource.sdk.service.e b;
    private org.json.JSONObject a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.service.e->a:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public static a():com.ironsource.sdk.service.e {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.sdk.service.e
        // type-ref: com.ironsource.sdk.service.e
        // field-ref: com.ironsource.sdk.service.e->b:com.ironsource.sdk.service.e
        // field-ref: com.ironsource.sdk.service.e->b:com.ironsource.sdk.service.e
        // field-ref: com.ironsource.sdk.service.e->b:com.ironsource.sdk.service.e
        // invoke: com.ironsource.sdk.service.e.<init>():void
    }
    private a(android.app.Activity):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "immersiveMode"
        // const-string: "appOrientation"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.a(android.app.Activity):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.h.n(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.translateRequestedOrientation(int):java.lang.String
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
    }
    private a(java.util.Map):void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // const-string: "TokenService"
        // const-string: "collectDataFromExternalParams params=null"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
    }
    private static c():void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // const-string: "omidVersion"
        // const-string: "omidPartnerVersion"
        // const-string: "7"
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.service.e->b:com.ironsource.sdk.service.e
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.iab.omid.library.ironsrc.Omid.getVersion():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.service.e.a(java.util.Map):void
    }
    private c(android.content.Context):void {
        // registers=4, insnsUnits=22, instructions=11, tries=1
        // type-ref: java.lang.Thread
        // type-ref: com.ironsource.sdk.service.e$1
        // invoke: com.ironsource.sdk.service.e$1.<init>(com.ironsource.sdk.service.e, android.content.Context):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private c(java.lang.String):void {
        // registers=4, insnsUnits=27, instructions=14, tries=1
        // const-string: "chinaCDN"
        // type-ref: org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    private static d():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.ironsource.sdk.service.e->b:com.ironsource.sdk.service.e
        // invoke: com.ironsource.sdk.utils.IronSourceQaProperties.isInitialized():boolean
        // invoke: com.ironsource.sdk.utils.IronSourceQaProperties.getInstance():com.ironsource.sdk.utils.IronSourceQaProperties
        // invoke: com.ironsource.sdk.utils.IronSourceQaProperties.getParameters():java.util.Map
        // invoke: com.ironsource.sdk.service.e.a(java.util.Map):void
    }
    private d(android.content.Context):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // invoke: com.ironsource.sdk.service.b.c(android.content.Context):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.e.a(org.json.JSONObject):void
        // invoke: com.ironsource.sdk.service.b.b(android.content.Context):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.e.a(org.json.JSONObject):void
    }
    public final a(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=27, instructions=14, tries=1
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.service.e.b(android.content.Context):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.environment.a$1.c(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.environment.a$1.c(java.lang.String):java.lang.String
    }
    public final a(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // invoke: com.ironsource.sdk.service.e.c(android.content.Context):void
        // invoke: com.ironsource.sdk.service.e.a(android.app.Activity):void
        // invoke: com.ironsource.sdk.service.e.d(android.content.Context):void
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String):void
        // invoke: com.ironsource.sdk.service.e.b(java.lang.String):void
    }
    public final a(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "applicationUserId"
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
    }
    public final a(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=18, instructions=13, tries=2
        // field-ref: com.ironsource.sdk.service.e->a:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public final a(org.json.JSONObject):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
    }
    public final b(android.content.Context):org.json.JSONObject {
        // registers=3, insnsUnits=28, instructions=13, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.service.e->a:org.json.JSONObject
        // invoke: com.ironsource.sdk.service.e.b():void
        // invoke: com.ironsource.sdk.service.e.d(android.content.Context):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public final b():void {
        // registers=2, insnsUnits=21, instructions=9, tries=0
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfig():java.lang.String
        // invoke: com.ironsource.sdk.service.e.c(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getInitSDKParams():java.util.Map
        // invoke: com.ironsource.sdk.service.e.a(java.util.Map):void
        // invoke: com.ironsource.sdk.service.e.d():void
        // invoke: com.ironsource.sdk.service.e.c():void
    }
    public final b(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "applicationKey"
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.service.e.a(java.lang.String, java.lang.Object):void
    }
}
