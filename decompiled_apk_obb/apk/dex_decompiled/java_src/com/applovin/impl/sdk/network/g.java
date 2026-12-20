package com.applovin.impl.sdk.network;
// from classes.dex
public class g {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private java.lang.String d;
    private java.util.Map e;
    private java.util.Map f;
    private java.util.Map g;
    private boolean h;
    private boolean i;
    private boolean j;
    private java.lang.String k;
    private int l;

    private <init>(com.applovin.impl.sdk.network.g$a):void {
        // registers=3, insnsUnits=77, instructions=39, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->g:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->h:boolean
        // field-ref: com.applovin.impl.sdk.network.g->i:boolean
        // field-ref: com.applovin.impl.sdk.network.g->j:boolean
        // field-ref: com.applovin.impl.sdk.network.g->k:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->l:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.a(com.applovin.impl.sdk.network.g$a):java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.b(com.applovin.impl.sdk.network.g$a):java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.c(com.applovin.impl.sdk.network.g$a):java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.d(com.applovin.impl.sdk.network.g$a):java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.e(com.applovin.impl.sdk.network.g$a):java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.f(com.applovin.impl.sdk.network.g$a):java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.g(com.applovin.impl.sdk.network.g$a):boolean
        // invoke: com.applovin.impl.sdk.network.g$a.h(com.applovin.impl.sdk.network.g$a):boolean
        // invoke: com.applovin.impl.sdk.network.g$a.i(com.applovin.impl.sdk.network.g$a):boolean
        // invoke: com.applovin.impl.sdk.network.g$a.j(com.applovin.impl.sdk.network.g$a):java.lang.String
    }
    <init>(com.applovin.impl.sdk.network.g$a, com.applovin.impl.sdk.network.g$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.network.g.<init>(com.applovin.impl.sdk.network.g$a):void
    }
    <init>(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=11, insnsUnits=165, instructions=84, tries=0
        // const-string: "uniqueId"
        // const-string: "communicatorRequestId"
        // const-string: ""
        // const-string: "httpMethod"
        // const-string: "targetUrl"
        // const-string: "backupUrl"
        // const-string: "attemptNumber"
        // const-string: "parameters"
        // const-string: "httpHeaders"
        // const-string: "requestBody"
        // const-string: "isEncodingEnabled"
        // const-string: "gzipBodyEncoding"
        // const-string: "shouldFireInWebView"
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->k:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->g:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->h:boolean
        // field-ref: com.applovin.impl.sdk.network.g->i:boolean
        // field-ref: com.applovin.impl.sdk.network.g->j:boolean
        // field-ref: com.applovin.impl.sdk.network.g->l:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.valueExists(org.json.JSONObject, java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringObjectMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
    }
    public static o():com.applovin.impl.sdk.network.g$a {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.<init>():void
    }
    a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->b:java.lang.String
    }
    b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->c:java.lang.String
    }
    c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->d:java.lang.String
    }
    d():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
    }
    e():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->f:java.util.Map
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.applovin.impl.sdk.network.g
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    f():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->g:java.util.Map
    }
    g():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->h:boolean
    }
    h():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->i:boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    i():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->j:boolean
    }
    j():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->k:java.lang.String
    }
    k():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->l:int
    }
    l():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.network.g->l:int
        // field-ref: com.applovin.impl.sdk.network.g->l:int
    }
    m():void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "postback_ts"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    n():org.json.JSONObject {
        // registers=4, insnsUnits=110, instructions=48, tries=0
        // const-string: "uniqueId"
        // const-string: "communicatorRequestId"
        // const-string: "httpMethod"
        // const-string: "targetUrl"
        // const-string: "backupUrl"
        // const-string: "isEncodingEnabled"
        // const-string: "gzipBodyEncoding"
        // const-string: "attemptNumber"
        // const-string: "parameters"
        // const-string: "httpHeaders"
        // const-string: "requestBody"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->k:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->h:boolean
        // field-ref: com.applovin.impl.sdk.network.g->i:boolean
        // field-ref: com.applovin.impl.sdk.network.g->l:int
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->e:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->f:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->g:java.util.Map
        // field-ref: com.applovin.impl.sdk.network.g->g:java.util.Map
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=112, instructions=45, tries=0
        // const-string: "PostbackRequest{uniqueId='"
        // const-string: ", communicatorRequestId='"
        // const-string: ", httpMethod='"
        // const-string: ", targetUrl='"
        // const-string: ", backupUrl='"
        // const-string: ", attemptNumber="
        // const-string: ", isEncodingEnabled="
        // const-string: ", isGzipBodyEncoding="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.g->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->k:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->d:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.g->l:int
        // field-ref: com.applovin.impl.sdk.network.g->h:boolean
        // field-ref: com.applovin.impl.sdk.network.g->i:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
