package com.applovin.impl.a;
// from classes.dex
public class c {
    private static final java.util.List c;
    protected java.util.List a;
    private final com.applovin.impl.sdk.k b;
    private final org.json.JSONObject d;
    private final org.json.JSONObject e;
    private final com.applovin.impl.sdk.a.b f;
    private final long g;

    static <clinit>():void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // const-string: "video/mp4"
        // const-string: "video/webm"
        // const-string: "video/3gpp"
        // const-string: "video/x-matroska"
        // type-ref: java.lang.String[]
        // field-ref: com.applovin.impl.a.c->c:java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.applovin.impl.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.a.c->d:org.json.JSONObject
        // field-ref: com.applovin.impl.a.c->e:org.json.JSONObject
        // field-ref: com.applovin.impl.a.c->f:com.applovin.impl.sdk.a.b
        // field-ref: com.applovin.impl.a.c->a:java.util.List
        // field-ref: com.applovin.impl.a.c->g:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public a():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.a.c->a:java.util.List
        // invoke: java.util.List.size():int
    }
    public b():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.c->a:java.util.List
    }
    public c():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.c->d:org.json.JSONObject
    }
    public d():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.c->e:org.json.JSONObject
    }
    public e():com.applovin.impl.sdk.a.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.c->f:com.applovin.impl.sdk.a.b
    }
    public f():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.c->g:long
    }
    public g():java.util.List {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // const-string: "vast_preferred_video_types"
        // field-ref: com.applovin.impl.a.c->d:org.json.JSONObject
        // field-ref: com.applovin.impl.a.c->c:java.util.List
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
        // invoke: java.util.List.isEmpty():boolean
    }
    public h():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.a.c->d:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.Utils.getVideoCompletionPercent(org.json.JSONObject):int
    }
}
