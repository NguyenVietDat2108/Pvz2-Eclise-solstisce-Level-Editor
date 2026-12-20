package com.applovin.impl.mediation.c;
// from classes.dex
public class b extends com.applovin.impl.sdk.utils.g {
    private static final java.lang.String[] a;
    private static final java.lang.String[] b;

    static <clinit>():void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // const-string: "ads"
        // const-string: "settings"
        // const-string: "auto_init_adapters"
        // const-string: "test_mode_idfas"
        // const-string: "test_mode_auto_init_adapters"
        // const-string: "signal_providers"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.applovin.impl.mediation.c.b->a:java.lang.String[]
        // field-ref: com.applovin.impl.mediation.c.b->b:java.lang.String[]
    }
    public static a(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "1.0/mediate"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.a->c:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static a(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "signal_providers"
        // field-ref: com.applovin.impl.mediation.c.b->a:java.lang.String[]
        // field-ref: com.applovin.impl.sdk.c.d->w:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.shallowCopy(org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.removeObjectsForKeys(org.json.JSONObject, java.lang.String[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
    public static b(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "1.0/mediate"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.a->d:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static b(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=49, instructions=25, tries=0
        // const-string: "auto_init_adapters"
        // const-string: "test_mode_auto_init_adapters"
        // field-ref: com.applovin.impl.sdk.c.d->x:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.mediation.c.b->b:java.lang.String[]
        // field-ref: com.applovin.impl.sdk.c.d->x:com.applovin.impl.sdk.c.d
        // invoke: org.json.JSONObject.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.shallowCopy(org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.removeObjectsForKeys(org.json.JSONObject, java.lang.String[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
    public static c(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "1.0/mediate_debug"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.a->c:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
    public static d(com.applovin.impl.sdk.k):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "1.0/mediate_debug"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.a->d:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.lang.String
    }
}
