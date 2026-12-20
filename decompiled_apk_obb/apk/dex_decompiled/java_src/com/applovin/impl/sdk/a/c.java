package com.applovin.impl.sdk.a;
// from classes.dex
public class c {
    private final com.applovin.impl.sdk.k a;
    private final java.lang.String b;

    public <init>(java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "No sdk specified"
        // const-string: "Identifier is empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.c->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private a(com.applovin.impl.sdk.c.b):java.lang.String {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.a.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
    }
    public b():com.applovin.impl.sdk.a.c$a {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.applovin.impl.sdk.c.b->aX:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.c$a->b:com.applovin.impl.sdk.a.c$a
        // field-ref: com.applovin.impl.sdk.c.b->aY:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.c$a->c:com.applovin.impl.sdk.a.c$a
        // field-ref: com.applovin.impl.sdk.a.c$a->a:com.applovin.impl.sdk.a.c$a
        // invoke: com.applovin.impl.sdk.a.c.a(com.applovin.impl.sdk.c.b):java.lang.String
        // invoke: com.applovin.impl.sdk.a.c.a(com.applovin.impl.sdk.c.b):java.lang.String
    }
    public c():java.lang.String {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.applovin.impl.sdk.c.b->aX:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->aY:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.a.c.a(com.applovin.impl.sdk.c.b):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.a.c.a(com.applovin.impl.sdk.c.b):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public d():org.json.JSONObject {
        // registers=6, insnsUnits=139, instructions=65, tries=3
        // const-string: "AdToken"
        // const-string: "UTF-8"
        // const-string: "Decoded token into ad response: "
        // const-string: "Unable to decode token '"
        // const-string: "' into JSON"
        // const-string: "Unable to process ad response from token '"
        // const-string: "'"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.a.c$a->c:com.applovin.impl.sdk.a.c$a
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // invoke: com.applovin.impl.sdk.a.c.b():com.applovin.impl.sdk.a.c$a
        // invoke: com.applovin.impl.sdk.a.c.c():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=28, instructions=18, tries=0
        // type-ref: com.applovin.impl.sdk.a.c
        // type-ref: com.applovin.impl.sdk.a.c
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=43, instructions=19, tries=0
        // const-string: "AdToken{id="
        // const-string: ", type="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.a.c->b:java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.prefixToIndex(int, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.c.b():com.applovin.impl.sdk.a.c$a
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
