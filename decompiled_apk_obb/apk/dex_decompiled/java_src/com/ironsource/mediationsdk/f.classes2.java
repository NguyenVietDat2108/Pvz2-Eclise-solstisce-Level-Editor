package com.ironsource.mediationsdk;
// from classes2.dex
public final class f {
    private static com.ironsource.mediationsdk.f a;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.f
        // field-ref: com.ironsource.mediationsdk.f->a:com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.lang.String, java.util.List):com.ironsource.mediationsdk.a.c {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // type-ref: com.ironsource.mediationsdk.a.c
        // type-ref: com.ironsource.mediationsdk.a.c
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.ironsource.mediationsdk.a.c.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    static a(org.json.JSONObject):com.ironsource.mediationsdk.f$a {
        // registers=6, insnsUnits=147, instructions=73, tries=0
        // const-string: "auctionId"
        // const-string: "settings"
        // const-string: "armData"
        // const-string: "genericParams"
        // const-string: "waterfall"
        // const-string: "waterfall "
        // const-string: "invalid response"
        // const-string: "Invalid auction response - auction id is missing"
        // type-ref: com.ironsource.mediationsdk.f$a
        // type-ref: com.ironsource.mediationsdk.a.c
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.mediationsdk.a.c
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONException
        // type-ref: org.json.JSONException
        // field-ref: com.ironsource.mediationsdk.f$a->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$a->c:com.ironsource.mediationsdk.a.c
        // field-ref: com.ironsource.mediationsdk.f$a->d:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.f$a->b:java.util.List
        // field-ref: com.ironsource.mediationsdk.f$a->b:java.util.List
        // field-ref: com.ironsource.mediationsdk.f$a->e:int
        // field-ref: com.ironsource.mediationsdk.f$a->f:java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.f$a.<init>():void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.a.c.<init>(org.json.JSONObject):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.a.c.<init>(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.c.g():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: org.json.JSONException.<init>(java.lang.String):void
    }
    public static a():com.ironsource.mediationsdk.f {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.f->a:com.ironsource.mediationsdk.f
    }
    public static a(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=9, insnsUnits=47, instructions=24, tries=0
        // const-string: "${AUCTION_PRICE}"
        // const-string: "${AUCTION_LOSS}"
        // const-string: "${AUCTION_MBR}"
        // const-string: "${INSTANCE}"
        // const-string: "${INSTANCE_TYPE}"
        // const-string: "${DYNAMIC_DEMAND_SOURCE}"
        // const-string: "${PLACEMENT_NAME}"
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    static a(java.lang.String):org.json.JSONObject {
        // registers=2, insnsUnits=20, instructions=11, tries=1
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.decode(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
    }
    private static a(org.json.JSONObject, java.util.List):org.json.JSONObject {
        // registers=6, insnsUnits=43, instructions=22, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    static a(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.ironsource.mediationsdk.f$b
        // type-ref: java.lang.String[]
        // invoke: com.ironsource.mediationsdk.f$b.<init>(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.f$b.execute(java.lang.Object[]):android.os.AsyncTask
    }
    private a(org.json.JSONObject, org.json.JSONObject):void {
        // registers=8, insnsUnits=71, instructions=37, tries=1
        // const-string: "_"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private static b():int {
        // registers=2, insnsUnits=55, instructions=31, tries=0
        // field-ref: com.ironsource.mediationsdk.f$c->b:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.mediationsdk.f$c->b:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // field-ref: com.ironsource.mediationsdk.f$c->a:int
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted():boolean
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
    }
    static b(org.json.JSONObject):java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.encode(java.lang.String, java.lang.String):java.lang.String
    }
    public static b(java.lang.String):java.util.Map {
        // registers=6, insnsUnits=53, instructions=26, tries=1
        // const-string: "params"
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private b(org.json.JSONObject, java.util.List):org.json.JSONObject {
        // registers=8, insnsUnits=81, instructions=42, tries=1
        // const-string: "metadata_"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ironsource.environment.l->b:java.util.HashMap
        // field-ref: com.ironsource.environment.l->a:java.util.ArrayList
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static c(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=18, instructions=9, tries=1
        // const-string: "adMarkup"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    public static d(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=33, instructions=17, tries=1
        // const-string: "dynamicDemandSource"
        // const-string: "params"
        // const-string: ""
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    public final a(java.lang.String, int, com.ironsource.mediationsdk.a.c, java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=16, insnsUnits=79, instructions=44, tries=0
        // const-string: ""
        // invoke: com.ironsource.mediationsdk.a.c.c():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.String.valueOf(double):java.lang.String
        // invoke: com.ironsource.mediationsdk.a.c.a():java.lang.String
        // invoke: com.ironsource.mediationsdk.a.c.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    final a(android.content.Context, java.util.Map, java.util.List, com.ironsource.mediationsdk.i, int, java.lang.String, com.ironsource.mediationsdk.utils.b, com.ironsource.mediationsdk.ISBannerSize):org.json.JSONObject {
        // registers=19, insnsUnits=602, instructions=284, tries=2
        // const-string: "performance"
        // const-string: "instanceType"
        // const-string: ""
        // const-string: "biddingAdditionalData"
        // const-string: ","
        // const-string: "applicationUserId"
        // const-string: "consent"
        // const-string: "mobileCarrier"
        // const-string: "connectionType"
        // const-string: "deviceOS"
        // const-string: "android"
        // const-string: "deviceWidth"
        // const-string: "deviceHeight"
        // const-string: "("
        // const-string: ")"
        // const-string: "deviceOSVersion"
        // const-string: "deviceModel"
        // const-string: "deviceMake"
        // const-string: "bundleId"
        // const-string: "appVersion"
        // const-string: "clientTimestamp"
        // const-string: "fs"
        // const-string: "browserUserAgent"
        // const-string: "deviceType"
        // const-string: "deviceLang"
        // const-string: "secure"
        // const-string: "bannerSize"
        // const-string: "bannerWidth"
        // const-string: "bannerHeight"
        // const-string: "GAID"
        // const-string: "UUID"
        // const-string: "advId"
        // const-string: "advIdType"
        // const-string: "true"
        // const-string: "false"
        // const-string: "isLimitAdTrackingEnabled"
        // const-string: "asid"
        // const-string: "auid"
        // const-string: "applicationKey"
        // const-string: "SDKVersion"
        // const-string: "clientParams"
        // const-string: "sessionDepth"
        // const-string: "sessionId"
        // const-string: "instances"
        // const-string: "auctionData"
        // const-string: "metaData"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Iterable
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.d->c:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.E->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->x:java.lang.Boolean
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.b->c:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.i.a(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.i.a(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.d.a():com.ironsource.mediationsdk.d
        // invoke: com.ironsource.mediationsdk.c.b.a():com.ironsource.mediationsdk.c.b
        // invoke: com.ironsource.mediationsdk.c.b.d():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.h.j(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getConnectionType(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ironsource.environment.c.c(android.content.Context, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getFirstSession(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.h.r():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDeviceType(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.f.b():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getWidth():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.h.a(android.content.Context):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Boolean.valueOf(java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.h.y(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.C(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.z(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    final a(java.lang.String, boolean, java.util.Map, java.util.List, com.ironsource.mediationsdk.i, int, com.ironsource.mediationsdk.ISBannerSize):org.json.JSONObject {
        // registers=19, insnsUnits=230, instructions=107, tries=0
        // const-string: "prfm"
        // const-string: ""
        // const-string: "instp"
        // const-string: "badt"
        // const-string: "inst"
        // const-string: "mGlobalDataReader.getDataByKeys(mAuctionKeyList)"
        // const-string: "md"
        // const-string: "sd"
        // const-string: "scr"
        // const-string: "ctdt"
        // const-string: "bns"
        // const-string: "bnw"
        // const-string: "bnh"
        // const-string: "bndt"
        // const-string: "adu"
        // const-string: "dner"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.environment.a.b
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.environment.a.b->a:java.util.ArrayList
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.i.a(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.i.a(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.a.b.<init>():void
        // invoke: com.ironsource.environment.j.a(java.util.ArrayList):org.json.JSONObject
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.environment.c.b.a(org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.f.b():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getWidth():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
    }
    final a(org.json.JSONObject, org.json.JSONObject, java.util.List):org.json.JSONObject {
        // registers=6, insnsUnits=56, instructions=28, tries=0
        // field-ref: com.ironsource.mediationsdk.ae->a:org.json.JSONObject
        // field-ref: com.ironsource.environment.l->a:java.util.ArrayList
        // invoke: com.ironsource.mediationsdk.ae.a():com.ironsource.mediationsdk.ae
        // invoke: com.ironsource.mediationsdk.ae.c():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ae.a(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.ae.b():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.ae.a(org.json.JSONObject):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.ironsource.mediationsdk.f.a(org.json.JSONObject, java.util.List):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.f.b(org.json.JSONObject, java.util.List):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.f.a(org.json.JSONObject, org.json.JSONObject):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.ironsource.mediationsdk.f.a(org.json.JSONObject, java.util.List):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.f.a(org.json.JSONObject, org.json.JSONObject):void
    }
}
