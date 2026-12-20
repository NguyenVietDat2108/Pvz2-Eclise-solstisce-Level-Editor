package com.ironsource.sdk.controller;
// from classes2.dex
public class w$d {
    final com.ironsource.sdk.controller.w a;

    public <init>(com.ironsource.sdk.controller.w):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: java.lang.Object.<init>():void
    }
    private a(java.lang.String, boolean):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.c->f:boolean
        // invoke: com.ironsource.sdk.controller.w.y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
    }
    private a(org.json.JSONObject):void {
        // registers=5, insnsUnits=65, instructions=32, tries=1
        // const-string: "nativeFeatures"
        // const-string: "callfailreason"
        // const-string: "getControllerConfig Error while adding supported features data from FeaturesManager"
        // type-ref: org.json.JSONArray
        // type-ref: com.ironsource.sdk.a.a
        // field-ref: com.ironsource.sdk.a.f->n:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.FeaturesManager.getInstance():com.ironsource.sdk.controller.FeaturesManager
        // invoke: com.ironsource.sdk.controller.FeaturesManager.a():java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: com.ironsource.sdk.controller.FeaturesManager.a():java.util.ArrayList
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.d(java.lang.String, java.lang.String):void
    }
    private a(org.json.JSONObject, java.lang.String):void {
        // registers=6, insnsUnits=42, instructions=20, tries=1
        // const-string: "testFriendlyName"
        // const-string: "testerABGroup"
        // const-string: "getControllerConfig Error while parsing Tester AB Group parameters"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w$d.a(java.lang.String):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.d(java.lang.String, java.lang.String):void
    }
    private static a(java.lang.String):boolean {
        // registers=2, insnsUnits=51, instructions=27, tries=1
        // const-string: "-1"
        // const-string: "testerABGroup"
        // const-string: "testFriendlyName"
        // type-ref: org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONException.printStackTrace():void
    }
    private b(org.json.JSONObject):void {
        // registers=4, insnsUnits=16, instructions=8, tries=1
        // const-string: "controllerSourceData"
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.n(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.f
        // invoke: com.ironsource.sdk.controller.f.e():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public adClicked(java.lang.String):void {
        // registers=6, insnsUnits=77, instructions=36, tries=0
        // const-string: "adClicked("
        // const-string: ")"
        // const-string: "productType"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$6
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.e(com.ironsource.sdk.controller.w, java.lang.String):com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, com.ironsource.sdk.g.d$e):com.ironsource.sdk.j.a.a
        // invoke: com.ironsource.sdk.controller.w$d$6.<init>(com.ironsource.sdk.controller.w$d, com.ironsource.sdk.j.a.a, com.ironsource.sdk.g.d$e, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public adCredited(java.lang.String):void {
        // registers=15, insnsUnits=308, instructions=159, tries=0
        // const-string: "adCredited("
        // const-string: ")"
        // const-string: "credits"
        // const-string: "productType"
        // const-string: "adCredited | product type is missing"
        // const-string: "rewarded"
        // const-string: "total"
        // const-string: "signature"
        // const-string: "timestamp"
        // const-string: "totalCreditsFlag"
        // const-string: "Controller signature is not equal to SDK signature"
        // const-string: "One of the keys are missing: signature/timestamp/totalCreditsFlag"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.String
        // type-ref: com.ironsource.sdk.controller.w$d$25
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.w$d$24
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.z(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.z(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$25.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, int):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.b(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.b(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.b(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.controller.w.B(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.controller.w.A(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.getMD5(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.e(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$24.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String, int, boolean, int, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public adUnitsReady(java.lang.String):void {
        // registers=7, insnsUnits=95, instructions=45, tries=0
        // const-string: "adUnitsReady("
        // const-string: ")"
        // const-string: "Num Of Ad Units Do Not Exist"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.g.a
        // type-ref: com.ironsource.sdk.controller.w$d$23
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.a->c:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.a->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.g.a.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$23.<init>(com.ironsource.sdk.controller.w$d, com.ironsource.sdk.g.a, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public adViewAPI(java.lang.String):void {
        // registers=5, insnsUnits=84, instructions=38, tries=1
        // const-string: "adViewAPI("
        // const-string: ")"
        // const-string: "adViewAPI failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.K(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.a
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d$a.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.a.a(java.lang.String, com.ironsource.sdk.controller.w$d$a):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public bannerViewAPI(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "bannerViewAPI is not supported in this native version, only adview API"
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
    }
    public clearLastUpdateTimeData(java.lang.String):void {
        // registers=11, insnsUnits=104, instructions=52, tries=1
        // const-string: "removedAdsLastUpdateTime"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.ironsource.sdk.utils.b.b(java.lang.String):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.toString():java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public deleteFile(java.lang.String):void {
        // registers=9, insnsUnits=119, instructions=58, tries=2
        // const-string: "deleteFile("
        // const-string: ")"
        // const-string: "file"
        // const-string: "path"
        // const-string: "1"
        // const-string: "File not exist"
        // const-string: "Missing parameters for file"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFile(com.ironsource.sdk.h.c):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public deleteFolder(java.lang.String):void {
        // registers=8, insnsUnits=110, instructions=53, tries=2
        // const-string: "deleteFolder("
        // const-string: ")"
        // const-string: "path"
        // const-string: "1"
        // const-string: "Missing parameters for file"
        // const-string: "Folder not exist"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFolder(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public deviceDataAPI(java.lang.String):void {
        // registers=9, insnsUnits=301, instructions=142, tries=1
        // const-string: "deviceDataAPI("
        // const-string: ")"
        // const-string: "deviceDataFunction"
        // const-string: "deviceDataParams"
        // const-string: "success"
        // const-string: "fail"
        // const-string: "getDeviceData"
        // const-string: "sdCardAvailable"
        // const-string: "totalDeviceRAM"
        // const-string: "isCharging"
        // const-string: "chargingType"
        // const-string: "airplaneMode"
        // const-string: "stayOnWhenPluggedIn"
        // const-string: "unhandled API request "
        // const-string: "deviceDataAPI failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$a
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.controller.k$a
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.k$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.k$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.k$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.k$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.k$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.k$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.k->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.k->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.k->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.k->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.k->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.k->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.J(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.k
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d$a.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.k$a.<init>(byte):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.d():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.e(android.content.Context):long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.f(android.content.Context):boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.g(android.content.Context):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.h(android.content.Context):boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.i(android.content.Context):boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public displayWebView(java.lang.String):void {
        // registers=15, insnsUnits=533, instructions=257, tries=1
        // const-string: "displayWebView("
        // const-string: ")"
        // const-string: "display"
        // const-string: "productType"
        // const-string: "standaloneView"
        // const-string: "adViewId"
        // const-string: "ctrWVPauseResume"
        // const-string: "immersive"
        // const-string: "activityThemeTranslucent"
        // const-string: "State: "
        // const-string: "application"
        // const-string: "orientation_set_flag"
        // const-string: "rotation_set_flag"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.i
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: com.ironsource.sdk.controller.i$1
        // type-ref: android.content.Intent
        // type-ref: com.ironsource.sdk.controller.InterstitialActivity
        // type-ref: android.content.Intent
        // type-ref: com.ironsource.sdk.controller.ControllerActivity
        // type-ref: com.ironsource.sdk.controller.w$b
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->j:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w$g->a:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$g->a:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w->j:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->k:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.i->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.i->a:android.content.Context
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$g->b:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w->j:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.c(java.lang.String):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.e(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.g.f.e(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.e(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, boolean):boolean
        // invoke: com.ironsource.sdk.g.f.e(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.s(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.w$g
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: com.ironsource.environment.h.l(android.content.Context):int
        // invoke: com.ironsource.sdk.controller.i.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.w.t(com.ironsource.sdk.controller.w):android.widget.FrameLayout
        // invoke: com.ironsource.sdk.controller.i.addView(android.view.View):void
        // invoke: com.ironsource.sdk.controller.w.requestFocus():boolean
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: com.ironsource.sdk.controller.i.a():int
        // invoke: com.ironsource.sdk.controller.i.b():int
        // invoke: com.ironsource.environment.h.p(android.content.Context):int
        // invoke: com.ironsource.sdk.controller.i.setPadding(int, int, int, int):void
        // invoke: com.ironsource.sdk.controller.i.setPadding(int, int, int, int):void
        // invoke: com.ironsource.sdk.controller.i$1.<init>(com.ironsource.sdk.controller.i):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.environment.h.n(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.translateRequestedOrientation(int):java.lang.String
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.p(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.a.d
        // invoke: com.ironsource.sdk.j.a.d.c(com.ironsource.sdk.g.d$e, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.environment.h.n(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.translateRequestedOrientation(int):java.lang.String
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.ironsource.sdk.controller.w.v(com.ironsource.sdk.controller.w):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: com.ironsource.sdk.controller.w.e(com.ironsource.sdk.controller.w, java.lang.String):com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w$b.<init>(com.ironsource.sdk.g.d$e, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, com.ironsource.sdk.controller.w$b):com.ironsource.sdk.controller.w$b
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.s(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.w$g
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.w(com.ironsource.sdk.controller.w):void
    }
    public fileSystemAPI(java.lang.String):void {
        // registers=14, insnsUnits=594, instructions=287, tries=4
        // const-string: "fileSystemAPI("
        // const-string: ")"
        // const-string: "getFiles"
        // const-string: "deleteFile"
        // const-string: "updateAttributesOfFile"
        // const-string: "getTotalSizeOfFiles"
        // const-string: "deleteFolder"
        // const-string: "saveFile"
        // const-string: "Folder does not exist"
        // const-string: "attributesToUpdate"
        // const-string: "Failed to update attribute"
        // const-string: "File does not exist"
        // const-string: "Missing attributes to update"
        // const-string: "Failed to delete folder"
        // const-string: "Failed to delete file"
        // const-string: "fileUrl"
        // const-string: "no_network_connection"
        // const-string: "sotrage_unavailable"
        // const-string: "no_disk_space"
        // const-string: "Missing params for file"
        // const-string: "fileSystemAPI failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.controller.w$d$a
        // type-ref: com.ironsource.sdk.controller.n
        // type-ref: com.ironsource.sdk.controller.o
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: com.ironsource.sdk.controller.l$1
        // type-ref: com.ironsource.sdk.h.b$1
        // type-ref: android.os.Message
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.n->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.n->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->b:com.ironsource.sdk.h.b
        // field-ref: com.ironsource.sdk.h.b->d:com.ironsource.sdk.h.d
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->b:com.ironsource.sdk.h.b
        // field-ref: com.ironsource.sdk.h.b->d:com.ironsource.sdk.h.d
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->b:com.ironsource.sdk.h.b
        // field-ref: com.ironsource.sdk.h.b->d:com.ironsource.sdk.h.d
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->b:com.ironsource.sdk.h.b
        // field-ref: com.ironsource.sdk.h.b->d:com.ironsource.sdk.h.d
        // field-ref: com.ironsource.sdk.controller.l->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.l->b:com.ironsource.sdk.h.b
        // field-ref: com.ironsource.sdk.h.b->b:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.k.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.h.b->a:android.content.Context
        // field-ref: com.ironsource.sdk.h.b->c:com.ironsource.sdk.h.a
        // field-ref: com.ironsource.sdk.h.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->what:int
        // field-ref: com.ironsource.sdk.h.b->c:com.ironsource.sdk.h.a
        // field-ref: com.ironsource.sdk.h.b->b:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.h.b->c:com.ironsource.sdk.h.a
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.r(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.l
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.n.<init>(org.json.JSONObject):void
        // invoke: com.ironsource.sdk.controller.o.<init>(com.ironsource.sdk.controller.w$d$a):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.controller.l.a(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.d.b(java.lang.String, org.json.JSONObject):boolean
        // invoke: com.ironsource.sdk.h.c.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.l.a(com.ironsource.sdk.controller.n, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.o.a(com.ironsource.sdk.controller.n, org.json.JSONObject):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.l.b(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getTotalSizeOfDir(com.ironsource.sdk.h.c):long
        // invoke: com.ironsource.sdk.controller.l.a(com.ironsource.sdk.controller.n, long):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.o.a(com.ironsource.sdk.controller.n, org.json.JSONObject):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.l.b(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.d.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildFilesMapOfDirectory(com.ironsource.sdk.h.c, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.l.a(com.ironsource.sdk.controller.n, org.json.JSONObject):org.json.JSONObject
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.l.b(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getFilesInFolderRecursive(com.ironsource.sdk.h.c):java.util.ArrayList
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.deleteFolderContentRecursive(java.io.File):boolean
        // invoke: com.ironsource.sdk.h.c.delete():boolean
        // invoke: com.ironsource.sdk.h.d.a(java.util.ArrayList):boolean
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.l.a(com.ironsource.sdk.controller.n, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.l.a(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.h.c.delete():boolean
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.d.a(java.lang.String):boolean
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.l.a(com.ironsource.sdk.controller.n, org.json.JSONObject):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.l.a(org.json.JSONObject, java.lang.String):com.ironsource.sdk.h.c
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.l$1.<init>(com.ironsource.sdk.controller.l, com.ironsource.sdk.controller.o, com.ironsource.sdk.controller.n):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.h.a(java.lang.String):long
        // invoke: com.ironsource.sdk.utils.SDKUtils.isExternalStorageAvailable():boolean
        // invoke: com.ironsource.environment.a$1.b(android.content.Context):boolean
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.h.b$1.<init>(com.ironsource.sdk.h.b, com.ironsource.sdk.k.c):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: android.os.Message.<init>():void
        // invoke: com.ironsource.sdk.h.a.handleMessage(android.os.Message):void
        // invoke: com.ironsource.sdk.k.b.a(com.ironsource.sdk.h.c, java.lang.String, android.os.Handler):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.l.a(com.ironsource.sdk.controller.n, java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.o.b(com.ironsource.sdk.controller.n, org.json.JSONObject):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public getApplicationInfo(java.lang.String):void {
        // registers=6, insnsUnits=115, instructions=58, tries=0
        // const-string: "getApplicationInfo("
        // const-string: ")"
        // const-string: "productType"
        // const-string: "onGetApplicationInfoSuccess"
        // const-string: "onGetApplicationInfoFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.Object[]
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public getCachedFilesMap(java.lang.String):void {
        // registers=8, insnsUnits=112, instructions=55, tries=0
        // const-string: "getCachedFilesMap("
        // const-string: ")"
        // const-string: "path"
        // const-string: "path key does not exist"
        // const-string: "path file does not exist on disk"
        // const-string: "onGetCachedFilesMapSuccess"
        // const-string: "onGetCachedFilesMapFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.c(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.isPathExist(java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getCachedFilesMap(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public getConnectivityInfo(java.lang.String):void {
        // registers=14, insnsUnits=127, instructions=65, tries=0
        // const-string: "getConnectivityInfo("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "failed to retrieve connection info"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.service.Connectivity.b->a:com.ironsource.sdk.service.Connectivity.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.k():java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.l():java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.controller.w.m(com.ironsource.sdk.controller.w):com.ironsource.sdk.service.Connectivity.b
        // invoke: com.ironsource.sdk.controller.w.m(com.ironsource.sdk.controller.w):com.ironsource.sdk.service.Connectivity.b
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: com.ironsource.sdk.service.Connectivity.c.c(android.content.Context):org.json.JSONObject
        // invoke: org.json.JSONObject.length():int
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public getControllerConfig(java.lang.String):void {
        // registers=5, insnsUnits=80, instructions=36, tries=0
        // const-string: "getControllerConfig("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.k():java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w$d.a(org.json.JSONObject):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getTesterParameters():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d.a(org.json.JSONObject, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d.b(org.json.JSONObject):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public getDemandSourceState(java.lang.String):void {
        // registers=10, insnsUnits=155, instructions=76, tries=1
        // const-string: "getMediationState("
        // const-string: ")"
        // const-string: "demandSourceName"
        // const-string: "productType"
        // const-string: "demandSourceId"
        // const-string: "state"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.c->c:int
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.c->c:int
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.getProductType(java.lang.String):com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w.y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public getDeviceStatus(java.lang.String):void {
        // registers=6, insnsUnits=104, instructions=53, tries=0
        // const-string: "getDeviceStatus("
        // const-string: ")"
        // const-string: "onGetDeviceStatusSuccess"
        // const-string: "onGetDeviceStatusFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, android.content.Context):java.lang.Object[]
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public getDeviceVolume(java.lang.String):void {
        // registers=5, insnsUnits=82, instructions=39, tries=1
        // const-string: "getDeviceVolume("
        // const-string: ")"
        // const-string: "deviceVolume"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: com.ironsource.sdk.utils.a.a(android.content.Context):com.ironsource.sdk.utils.a
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: com.ironsource.sdk.utils.a.b(android.content.Context):float
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public getOrientation(java.lang.String):void {
        // registers=6, insnsUnits=46, instructions=23, tries=0
        // const-string: "onGetOrientationSuccess"
        // const-string: "onGetOrientationFail"
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.getOrientation(android.content.Context):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public getUserData(java.lang.String):void {
        // registers=19, insnsUnits=108, instructions=57, tries=0
        // const-string: "getUserData("
        // const-string: ")"
        // const-string: "key"
        // const-string: "key does not exist"
        // const-string: "{}"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
    }
    public iabTokenAPI(java.lang.String):void {
        // registers=9, insnsUnits=292, instructions=137, tries=5
        // const-string: "iabTokenAPI("
        // const-string: ")"
        // const-string: "functionName"
        // const-string: "functionParams"
        // const-string: "success"
        // const-string: "fail"
        // const-string: "updateToken"
        // const-string: "ctgp"
        // const-string: "updateToken exception "
        // const-string: "getToken"
        // const-string: "oneToken"
        // const-string: "data"
        // const-string: "unhandled API request "
        // const-string: "iabTokenAPI failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$a
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.controller.u$a
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.u$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.u$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.u->c:com.ironsource.sdk.service.c
        // field-ref: com.ironsource.sdk.controller.u->b:com.ironsource.sdk.service.e
        // field-ref: com.ironsource.sdk.controller.u$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u->b:com.ironsource.sdk.service.e
        // field-ref: com.ironsource.sdk.controller.u->d:android.content.Context
        // field-ref: com.ironsource.sdk.controller.u$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d$a->a:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.u->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.q(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.u
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d$a.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.u$a.<init>(byte):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.sdk.service.e.a(org.json.JSONObject):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.u.a():org.json.JSONObject
        // invoke: com.ironsource.sdk.service.e.b(android.content.Context):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, org.json.JSONObject):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: com.ironsource.sdk.controller.w.l():java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public initController(java.lang.String):void {
        // registers=5, insnsUnits=155, instructions=74, tries=0
        // const-string: "initController("
        // const-string: ")"
        // const-string: "stage"
        // const-string: "ready"
        // const-string: "loaded"
        // const-string: "failed"
        // const-string: "errMsg"
        // const-string: "controller js failed to initialize : "
        // const-string: "No STAGE mentioned! should not get here!"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->f:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->f:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->f:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, boolean):boolean
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: com.ironsource.sdk.controller.e.b():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: com.ironsource.sdk.controller.e.a():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.e.a(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public omidAPI(java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.w$d$20
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w$d$20.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public onAdWindowsClosed(java.lang.String):void {
        // registers=7, insnsUnits=109, instructions=51, tries=0
        // const-string: "onAdWindowsClosed("
        // const-string: ")"
        // const-string: "productType"
        // const-string: "onAdClosed() with type "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, com.ironsource.sdk.controller.w$b):com.ironsource.sdk.controller.w$b
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.e(com.ironsource.sdk.controller.w, java.lang.String):com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w.z(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e, java.lang.String):void
    }
    public onCleanUpNonDisplayBannersSuccess(java.lang.String):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // const-string: "onCleanUpNonDisplayBannersSuccess() value="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public onGetApplicationInfoFail(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onGetApplicationInfoFail("
        // const-string: ")"
        // const-string: "onGetApplicationInfoFail"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onGetApplicationInfoSuccess(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onGetApplicationInfoSuccess("
        // const-string: ")"
        // const-string: "onGetApplicationInfoSuccess"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onGetCachedFilesMapFail(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onGetCachedFilesMapFail("
        // const-string: ")"
        // const-string: "onGetCachedFilesMapFail"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onGetCachedFilesMapSuccess(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onGetCachedFilesMapSuccess("
        // const-string: ")"
        // const-string: "onGetCachedFilesMapSuccess"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onGetDeviceStatusFail(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onGetDeviceStatusFail("
        // const-string: ")"
        // const-string: "onGetDeviceStatusFail"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onGetDeviceStatusSuccess(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onGetDeviceStatusSuccess("
        // const-string: ")"
        // const-string: "onGetDeviceStatusSuccess"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onGetUserCreditsFail(java.lang.String):void {
        // registers=5, insnsUnits=78, instructions=36, tries=0
        // const-string: "onGetUserCreditsFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onGetUserCreditsFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$18
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$18.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onInitBannerFail(java.lang.String):void {
        // registers=6, insnsUnits=118, instructions=56, tries=0
        // const-string: "onInitBannerFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onInitBannerFail failed with no demand source"
        // const-string: "onInitBannerFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$15
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: com.ironsource.sdk.g.c.a(int):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$15.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onInitBannerSuccess(java.lang.String):void {
        // registers=5, insnsUnits=72, instructions=34, tries=0
        // const-string: "onInitBannerSuccess()"
        // const-string: "onInitBannerSuccess"
        // const-string: "true"
        // const-string: "onInitBannerSuccess failed with no demand source"
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$14
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$14.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public onInitInterstitialFail(java.lang.String):void {
        // registers=6, insnsUnits=118, instructions=56, tries=0
        // const-string: "onInitInterstitialFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onInitInterstitialSuccess failed with no demand source"
        // const-string: "onInitInterstitialFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$5
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: com.ironsource.sdk.g.c.a(int):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$5.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onInitInterstitialSuccess(java.lang.String):void {
        // registers=5, insnsUnits=72, instructions=34, tries=0
        // const-string: "onInitInterstitialSuccess()"
        // const-string: "onInitInterstitialSuccess"
        // const-string: "true"
        // const-string: "onInitInterstitialSuccess failed with no demand source"
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$4
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$4.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public onInitOfferWallFail(java.lang.String):void {
        // registers=5, insnsUnits=105, instructions=50, tries=0
        // const-string: "onInitOfferWallFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onInitOfferWallFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$9
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->i:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$9.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onInitOfferWallSuccess(java.lang.String):void {
        // registers=4, insnsUnits=62, instructions=31, tries=0
        // const-string: "onInitOfferWallSuccess"
        // const-string: "true"
        // type-ref: com.ironsource.sdk.controller.w$d$8
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->i:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$8.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public onInitRewardedVideoFail(java.lang.String):void {
        // registers=6, insnsUnits=100, instructions=47, tries=0
        // const-string: "onInitRewardedVideoFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onInitRewardedVideoFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$26
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: com.ironsource.sdk.g.c.a(int):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$26.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onLoadBannerFail(java.lang.String):void {
        // registers=7, insnsUnits=65, instructions=32, tries=0
        // const-string: "onLoadBannerFail()"
        // const-string: "errMsg"
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$17
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$17.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public onLoadBannerSuccess(java.lang.String):void {
        // registers=7, insnsUnits=118, instructions=58, tries=0
        // const-string: "onLoadBannerSuccess()"
        // const-string: "adViewId"
        // const-string: "not found view for the current adViewId= "
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.c.e
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.c.a
        // type-ref: com.ironsource.sdk.c.a
        // type-ref: com.ironsource.sdk.controller.w$d$16
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.c.d->b:java.util.Map
        // field-ref: com.ironsource.sdk.c.d->b:java.util.Map
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.c.d.a():com.ironsource.sdk.c.d
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.controller.w.E(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.a.b
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.j.a.b.d(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$16.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, com.ironsource.sdk.c.a):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public onLoadInterstitialFail(java.lang.String):void {
        // registers=7, insnsUnits=95, instructions=45, tries=0
        // const-string: "onLoadInterstitialFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onLoadInterstitialFail"
        // const-string: "true"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$11
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w$d.a(java.lang.String, boolean):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$11.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onLoadInterstitialSuccess(java.lang.String):void {
        // registers=6, insnsUnits=81, instructions=37, tries=0
        // const-string: "onLoadInterstitialSuccess("
        // const-string: ")"
        // const-string: "onLoadInterstitialSuccess"
        // const-string: "true"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$10
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d.a(java.lang.String, boolean):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$10.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onOfferWallGeneric(java.lang.String):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "onOfferWallGeneric("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public onShowInterstitialFail(java.lang.String):void {
        // registers=7, insnsUnits=93, instructions=44, tries=0
        // const-string: "onShowInterstitialFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onShowInterstitialFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$13
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w$d.a(java.lang.String, boolean):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$13.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onShowInterstitialSuccess(java.lang.String):void {
        // registers=5, insnsUnits=120, instructions=57, tries=0
        // const-string: "onShowInterstitialSuccess("
        // const-string: ")"
        // const-string: "onShowInterstitialSuccess called with no demand"
        // const-string: "onShowInterstitialSuccess"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$7
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$7.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d.a(java.lang.String, boolean):void
    }
    public onShowOfferWallFail(java.lang.String):void {
        // registers=5, insnsUnits=78, instructions=36, tries=0
        // const-string: "onShowOfferWallFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onShowOfferWallFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$3
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$3.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onShowOfferWallSuccess(java.lang.String):void {
        // registers=5, insnsUnits=87, instructions=41, tries=0
        // const-string: "onShowOfferWallSuccess("
        // const-string: ")"
        // const-string: "placementId"
        // const-string: "onShowOfferWallSuccess"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.w$d$2
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: com.ironsource.sdk.utils.SDKUtils.getValueFromJsonObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$2.<init>(com.ironsource.sdk.controller.w$d, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onShowRewardedVideoFail(java.lang.String):void {
        // registers=6, insnsUnits=82, instructions=38, tries=0
        // const-string: "onShowRewardedVideoFail("
        // const-string: ")"
        // const-string: "errMsg"
        // const-string: "onShowRewardedVideoFail"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$27
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$d$27.<init>(com.ironsource.sdk.controller.w$d, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onShowRewardedVideoSuccess(java.lang.String):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onShowRewardedVideoSuccess("
        // const-string: ")"
        // const-string: "onShowRewardedVideoSuccess"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
    }
    public onVideoStatusChanged(java.lang.String):void {
        // registers=5, insnsUnits=173, instructions=83, tries=0
        // const-string: "onVideoStatusChanged("
        // const-string: ")"
        // const-string: "productType"
        // const-string: "status"
        // const-string: "started"
        // const-string: "paused"
        // const-string: "playing"
        // const-string: "ended"
        // const-string: "stopped"
        // const-string: "onVideoStatusChanged: unknown status: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v
        // invoke: com.ironsource.sdk.controller.v.onVideoStarted():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v
        // invoke: com.ironsource.sdk.controller.v.onVideoPaused():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v
        // invoke: com.ironsource.sdk.controller.v.onVideoResumed():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v
        // invoke: com.ironsource.sdk.controller.v.onVideoEnded():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v
        // invoke: com.ironsource.sdk.controller.v.onVideoStopped():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public openUrl(java.lang.String):void {
        // registers=12, insnsUnits=200, instructions=98, tries=1
        // const-string: "openUrl("
        // const-string: ")"
        // const-string: "url"
        // const-string: "method"
        // const-string: "package_name"
        // const-string: "webview"
        // const-string: "store"
        // const-string: "external_browser"
        // const-string: "immersive"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: android.content.Intent
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity
        // type-ref: android.content.Intent
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: com.ironsource.sdk.controller.w.v(com.ironsource.sdk.controller.w):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: com.ironsource.environment.a$1.a(android.content.Context, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public pauseControllerWebview():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.w$d$12
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w$d$12.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public permissionsAPI(java.lang.String):void {
        // registers=11, insnsUnits=306, instructions=142, tries=7
        // const-string: "permission"
        // const-string: "permissions"
        // const-string: "permissionsAPI("
        // const-string: ")"
        // const-string: "functionName"
        // const-string: "functionParams"
        // const-string: "success"
        // const-string: "fail"
        // const-string: "getPermissions"
        // const-string: "errMsg"
        // const-string: "PermissionsJSAdapter getPermissions JSON Exception when getting permissions parameter "
        // const-string: "isPermissionGranted"
        // const-string: "status"
        // const-string: "unhandledPermission"
        // const-string: "PermissionsJSAdapter unhandled API request "
        // const-string: "permissionsAPI failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$d$a
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.controller.r$a
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.r$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.r$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.r->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.r$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->b:org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.r->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.r->a:android.content.Context
        // field-ref: com.ironsource.sdk.controller.r$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r$a->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.r->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.I(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.r
        // invoke: com.ironsource.sdk.g.f.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$d$a.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.r$a.<init>(byte):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.ironsource.environment.c.a(android.content.Context, org.json.JSONArray):org.json.JSONObject
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.g.f.<init>():void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.environment.c.a(android.content.Context, java.lang.String):boolean
        // invoke: com.ironsource.environment.c.b(android.content.Context, java.lang.String):boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$a.a(boolean, java.lang.String, com.ironsource.sdk.g.f):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public postAdEventNotification(java.lang.String):void {
        // registers=23, insnsUnits=188, instructions=95, tries=1
        // const-string: "postAdEventNotification("
        // const-string: ")"
        // const-string: "eventName"
        // const-string: "eventName does not exist"
        // const-string: "dsName"
        // const-string: "extData"
        // const-string: "productType"
        // const-string: "productType"
        // const-string: "eventName"
        // const-string: "demandSourceName"
        // const-string: "demandSourceId"
        // const-string: "postAdEventNotificationSuccess"
        // const-string: "postAdEventNotificationFail"
        // const-string: "productType does not exist"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.controller.w$d$19
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(com.ironsource.sdk.g.f):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.f.c(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.e(com.ironsource.sdk.controller.w, java.lang.String):com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w.d(com.ironsource.sdk.controller.w, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$19.<init>(com.ironsource.sdk.controller.w$d, com.ironsource.sdk.g.d$e, java.lang.String, java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public removeCloseEventHandler(java.lang.String):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "removeCloseEventHandler("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.f(com.ironsource.sdk.controller.w):android.os.CountDownTimer
        // invoke: com.ironsource.sdk.controller.w.f(com.ironsource.sdk.controller.w):android.os.CountDownTimer
        // invoke: android.os.CountDownTimer.cancel():void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, boolean):boolean
    }
    public removeMessagingInterface(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.w$d$21
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w$d$21.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public requestToDestroyBanner(java.lang.String):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // const-string: "onCleanUpNonDisplayBannersFail() value="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public resumeControllerWebview():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.sdk.controller.w$d$1
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w$d$1.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public saveFile(java.lang.String):void {
        // registers=11, insnsUnits=186, instructions=91, tries=1
        // const-string: "saveFile("
        // const-string: ")"
        // const-string: "path"
        // const-string: "file"
        // const-string: "Missing parameters for file"
        // const-string: "1"
        // const-string: "no_disk_space"
        // const-string: "sotrage_unavailable"
        // const-string: "file_already_exist"
        // const-string: "no_network_connection"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.h.c
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.k.b->a:com.ironsource.sdk.k.a
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.buildAbsolutePathToDirInCache(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.getFileName(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: com.ironsource.environment.h.a(java.lang.String):long
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.isExternalStorageAvailable():boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: com.ironsource.environment.a$1.b(android.content.Context):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.o(com.ironsource.sdk.controller.w):com.ironsource.sdk.k.b
        // invoke: com.ironsource.sdk.k.b.a(com.ironsource.sdk.h.c, java.lang.String, android.os.Handler):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public setBackButtonState(java.lang.String):void {
        // registers=5, insnsUnits=58, instructions=26, tries=0
        // const-string: "setBackButtonState("
        // const-string: ")"
        // const-string: "state"
        // const-string: "back_button_state"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public setForceClose(java.lang.String):void {
        // registers=5, insnsUnits=75, instructions=34, tries=0
        // const-string: "setForceClose("
        // const-string: ")"
        // const-string: "width"
        // const-string: "height"
        // const-string: "position"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, int):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, int):int
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.f(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
    }
    public setMixedContentAlwaysAllow(java.lang.String):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "setMixedContentAlwaysAllow("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.w$d$22
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d$22.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public setOrientation(java.lang.String):void {
        // registers=5, insnsUnits=71, instructions=33, tries=0
        // const-string: "setOrientation("
        // const-string: ")"
        // const-string: "orientation"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->k:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.x(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.g
        // invoke: com.ironsource.sdk.controller.w.x(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.g
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: com.ironsource.environment.h.l(android.content.Context):int
        // invoke: com.ironsource.sdk.j.g.onOrientationChanged(java.lang.String, int):void
    }
    public setStoreSearchKeys(java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=21, tries=0
        // const-string: "setStoreSearchKeys("
        // const-string: ")"
        // const-string: "search_keys"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public setUserData(java.lang.String):void {
        // registers=20, insnsUnits=140, instructions=71, tries=0
        // const-string: "setUserData("
        // const-string: ")"
        // const-string: "key"
        // const-string: "key does not exist"
        // const-string: "value"
        // const-string: "value does not exist"
        // const-string: "SetUserData failed writing to shared preferences"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.utils.b->a:android.content.SharedPreferences
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void
    }
    public setWebviewBackgroundColor(java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=15, tries=0
        // const-string: "setWebviewBackgroundColor("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.g(com.ironsource.sdk.controller.w, java.lang.String):void
    }
}
