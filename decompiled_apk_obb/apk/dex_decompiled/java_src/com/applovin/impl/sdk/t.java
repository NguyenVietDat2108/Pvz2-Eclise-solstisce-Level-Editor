package com.applovin.impl.sdk;
// from classes.dex
class t {
    private final java.util.Queue a;
    private final java.lang.Object b;

    <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.t->a:java.util.Queue
        // field-ref: com.applovin.impl.sdk.t->b:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    a():int {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.t->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.t->a:java.util.Queue
        // invoke: java.util.Queue.size():int
    }
    a(com.applovin.impl.sdk.AppLovinAdBase):void {
        // registers=5, insnsUnits=29, instructions=17, tries=1
        // const-string: "AppLovinSdk"
        // const-string: "Maximum queue capacity reached - discarding ad..."
        // field-ref: com.applovin.impl.sdk.t->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.t->a:java.util.Queue
        // invoke: com.applovin.impl.sdk.t.a():int
        // invoke: java.util.Queue.offer(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    b():boolean {
        // registers=3, insnsUnits=17, instructions=13, tries=1
        // field-ref: com.applovin.impl.sdk.t->b:java.lang.Object
        // invoke: com.applovin.impl.sdk.t.a():int
    }
    c():com.applovin.impl.sdk.AppLovinAdBase {
        // registers=3, insnsUnits=24, instructions=16, tries=1
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // field-ref: com.applovin.impl.sdk.t->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.t->a:java.util.Queue
        // invoke: com.applovin.impl.sdk.t.b():boolean
        // invoke: java.util.Queue.poll():java.lang.Object
    }
    d():com.applovin.impl.sdk.AppLovinAdBase {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // field-ref: com.applovin.impl.sdk.t->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.t->a:java.util.Queue
        // invoke: java.util.Queue.peek():java.lang.Object
    }
}
