package com.applovin.impl.sdk.e;
// from classes.dex
class b extends com.applovin.impl.sdk.e.a {
    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "TaskApiSubmitData"
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    static a(com.applovin.impl.sdk.e.b, org.json.JSONObject):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.e.b.a(org.json.JSONObject):void
    }
    private a(org.json.JSONObject):void {
        // registers=7, insnsUnits=171, instructions=79, tries=1
        // const-string: "sdk_update_message"
        // const-string: "device_id"
        // const-string: "device_token"
        // const-string: "publisher_id"
        // const-string: "latest_version"
        // const-string: ""
        // const-string: "Current SDK version ("
        // const-string: ") is outdated. Please integrate the latest version of the AppLovin SDK ("
        // const-string: "). Doing so will improve your CPMs and ensure you have access to the latest revenue earning features."
        // const-string: "AppLovinSdk"
        // const-string: "Unable to parse API response"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->X:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->Z:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aa:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.utils.g.a(org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: org.json.JSONObject.getLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a():void
        // invoke: com.applovin.impl.sdk.utils.g.d(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.e(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.g.g(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.b():void
        // invoke: com.applovin.impl.sdk.e.b.a(java.lang.String, java.lang.Throwable):void
    }
    private b(org.json.JSONObject):void {
        // registers=6, insnsUnits=61, instructions=27, tries=0
        // const-string: "platform"
        // const-string: "type"
        // const-string: "api_level"
        // const-string: "sdk_version"
        // const-string: "device_info"
        // const-string: "applovin_sdk_version"
        // const-string: "ia"
        // const-string: "installed_at"
        // const-string: "app_info"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.d():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.Utils.renameKeyInObjectMap(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.utils.Utils.renameKeyInObjectMap(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.m.g():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.Utils.renameKeyInObjectMap(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.utils.Utils.renameKeyInObjectMap(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    private c(org.json.JSONObject):void {
        // registers=4, insnsUnits=90, instructions=44, tries=0
        // const-string: "stats"
        // const-string: "network_response_codes"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dY:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ah:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ai:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.c():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.e.b.f():android.content.Context
        // invoke: com.applovin.impl.sdk.network.e.b(android.content.Context):org.json.JSONObject
        // invoke: org.json.JSONObject.length():int
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.e.b.f():android.content.Context
        // invoke: com.applovin.impl.sdk.network.e.a(android.content.Context):void
    }
    private d(org.json.JSONObject):void {
        // registers=5, insnsUnits=124, instructions=60, tries=0
        // const-string: "2.0/device"
        // const-string: "POST"
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.sdk.e.b$1
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ew:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->da:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aR:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->aS:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.e.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.network.c.a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.utils.g.b(java.lang.String, com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c$a.c(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.utils.g.e(com.applovin.impl.sdk.k):java.util.Map
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.util.Map):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.b(java.lang.String):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a(org.json.JSONObject):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.c$a.d(boolean):com.applovin.impl.sdk.network.c$a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.network.c$a.a(java.lang.Object):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.network.c$a.a(int):com.applovin.impl.sdk.network.c$a
        // invoke: com.applovin.impl.sdk.network.c$a.a():com.applovin.impl.sdk.network.c
        // invoke: com.applovin.impl.sdk.e.b$1.<init>(com.applovin.impl.sdk.e.b, com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.t.a(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.e.t.b(com.applovin.impl.sdk.c.b):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
    }
    public run():void {
        // registers=3, insnsUnits=27, instructions=12, tries=1
        // const-string: "Submitting user data..."
        // const-string: "Unable to build JSON message with collected data"
        // type-ref: org.json.JSONObject
        // invoke: com.applovin.impl.sdk.e.b.b(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.e.b.b(org.json.JSONObject):void
        // invoke: com.applovin.impl.sdk.e.b.c(org.json.JSONObject):void
        // invoke: com.applovin.impl.sdk.e.b.d(org.json.JSONObject):void
        // invoke: com.applovin.impl.sdk.e.b.a(java.lang.String, java.lang.Throwable):void
    }
}
