package com.applovin.impl.sdk.utils;
// from classes.dex
public class q {
    private final com.applovin.impl.sdk.r a;
    private java.util.Stack b;
    private java.lang.StringBuilder c;
    private long d;
    private com.applovin.impl.sdk.utils.q$a e;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "No sdk specified."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.utils.q->a:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.sdk.utils.q, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->d:long
    }
    static a(com.applovin.impl.sdk.utils.q):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->a:com.applovin.impl.sdk.r
    }
    public static a(java.lang.String, com.applovin.impl.sdk.k):com.applovin.impl.sdk.utils.p {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.applovin.impl.sdk.utils.q
        // invoke: com.applovin.impl.sdk.utils.q.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.q.a(java.lang.String):com.applovin.impl.sdk.utils.p
    }
    static a(com.applovin.impl.sdk.utils.q, com.applovin.impl.sdk.utils.q$a):com.applovin.impl.sdk.utils.q$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->e:com.applovin.impl.sdk.utils.q$a
    }
    static a(com.applovin.impl.sdk.utils.q, org.xml.sax.Attributes):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.utils.q.a(org.xml.sax.Attributes):java.util.Map
    }
    private a(org.xml.sax.Attributes):java.util.Map {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // type-ref: java.util.HashMap
        // invoke: org.xml.sax.Attributes.getLength():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: org.xml.sax.Attributes.getQName(int):java.lang.String
        // invoke: org.xml.sax.Attributes.getValue(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    static b(com.applovin.impl.sdk.utils.q):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->d:long
    }
    static c(com.applovin.impl.sdk.utils.q):java.util.Stack {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->b:java.util.Stack
    }
    static d(com.applovin.impl.sdk.utils.q):java.lang.StringBuilder {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->c:java.lang.StringBuilder
    }
    static e(com.applovin.impl.sdk.utils.q):com.applovin.impl.sdk.utils.q$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.utils.q->e:com.applovin.impl.sdk.utils.q$a
    }
    public a(java.lang.String):com.applovin.impl.sdk.utils.p {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // const-string: "Unable to parse XML into node"
        // const-string: "Unable to parse. No XML specified."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Stack
        // type-ref: com.applovin.impl.sdk.utils.q$1
        // type-ref: org.xml.sax.SAXException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.utils.q->c:java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.utils.q->b:java.util.Stack
        // field-ref: com.applovin.impl.sdk.utils.q->e:com.applovin.impl.sdk.utils.q$a
        // field-ref: com.applovin.impl.sdk.utils.q->e:com.applovin.impl.sdk.utils.q$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Stack.<init>():void
        // invoke: com.applovin.impl.sdk.utils.q$1.<init>(com.applovin.impl.sdk.utils.q):void
        // invoke: android.util.Xml.parse(java.lang.String, org.xml.sax.ContentHandler):void
        // invoke: org.xml.sax.SAXException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
