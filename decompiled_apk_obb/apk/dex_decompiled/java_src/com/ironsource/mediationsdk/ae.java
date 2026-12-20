package com.ironsource.mediationsdk;
// from classes2.dex
final class ae {
    private static com.ironsource.mediationsdk.ae b;
    org.json.JSONObject a;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.ae->a:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public static a():com.ironsource.mediationsdk.ae {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.ae
        // type-ref: com.ironsource.mediationsdk.ae
        // field-ref: com.ironsource.mediationsdk.ae->b:com.ironsource.mediationsdk.ae
        // field-ref: com.ironsource.mediationsdk.ae->b:com.ironsource.mediationsdk.ae
        // field-ref: com.ironsource.mediationsdk.ae->b:com.ironsource.mediationsdk.ae
        // invoke: com.ironsource.mediationsdk.ae.<init>():void
    }
    static a(com.ironsource.mediationsdk.ae):org.json.JSONObject {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.ae.d():org.json.JSONObject
    }
    static a(com.ironsource.mediationsdk.ae, org.json.JSONObject):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.ae.a(org.json.JSONObject):void
    }
    private a(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=18, instructions=13, tries=2
        // field-ref: com.ironsource.mediationsdk.ae->a:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    static b():org.json.JSONObject {
        // registers=9, insnsUnits=265, instructions=124, tries=1
        // const-string: "consent"
        // const-string: "asid"
        // const-string: "connT"
        // const-string: "dVol"
        // const-string: "root"
        // const-string: "bat"
        // const-string: "diskFS"
        // const-string: "MD"
        // const-string: "cTime"
        // const-string: "dWidth"
        // const-string: "dHeight"
        // const-string: "dScrenScle"
        // const-string: "sDepIS"
        // const-string: "sDepRV"
        // const-string: "UA"
        // const-string: "got the following error "
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.d->c:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.E->x:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.environment.h.k():int
        // invoke: com.ironsource.environment.h.l():int
        // invoke: com.ironsource.environment.h.o():float
        // invoke: com.ironsource.mediationsdk.d.a():com.ironsource.mediationsdk.d
        // invoke: com.ironsource.mediationsdk.c.b.a():com.ironsource.mediationsdk.c.b
        // invoke: com.ironsource.mediationsdk.c.b.d():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.environment.h.C(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getConnectionType(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.m(android.content.Context):float
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.ironsource.environment.h.j():boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.environment.h.w(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.h.p():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.environment.h.r():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    static c():org.json.JSONObject {
        // registers=5, insnsUnits=232, instructions=107, tries=1
        // const-string: "dLang"
        // const-string: "plType"
        // const-string: "dOSVF"
        // const-string: "[^0-9/.]"
        // const-string: ""
        // const-string: "dOSV"
        // const-string: "auid"
        // const-string: "sId"
        // const-string: "appKey"
        // const-string: "mCar"
        // const-string: "medV"
        // const-string: "dModel"
        // const-string: "dOS"
        // const-string: "android"
        // const-string: "dMake"
        // const-string: "dAPI"
        // const-string: "bId"
        // const-string: "appV"
        // const-string: "usId"
        // const-string: "got the following error "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.mediationsdk.E->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.e():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.z(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSessionId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.j(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ironsource.environment.c.c(android.content.Context, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    private static d():org.json.JSONObject {
        // registers=9, insnsUnits=115, instructions=60, tries=3
        // const-string: ""
        // const-string: "got the following error "
        // const-string: "GAID"
        // const-string: "UUID"
        // const-string: "advId"
        // const-string: "advType"
        // const-string: "isLAT"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.environment.h.a(android.content.Context):java.lang.String[]
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Boolean.valueOf(java.lang.String):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.h.y(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
    }
    a(org.json.JSONObject):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.ironsource.mediationsdk.ae.a(java.lang.String, java.lang.Object):void
    }
}
