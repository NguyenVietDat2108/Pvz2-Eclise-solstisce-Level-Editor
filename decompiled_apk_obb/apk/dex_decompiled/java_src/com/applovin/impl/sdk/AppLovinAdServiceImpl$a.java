package com.applovin.impl.sdk;
// from classes.dex
class AppLovinAdServiceImpl$a implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.applovin.impl.sdk.AppLovinAdServiceImpl a;
    private final com.applovin.impl.sdk.AppLovinAdServiceImpl$b b;

    private <init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.impl.sdk.AppLovinAdServiceImpl$b):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->a:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.impl.sdk.AppLovinAdServiceImpl$b, com.applovin.impl.sdk.AppLovinAdServiceImpl$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl$a.<init>(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.impl.sdk.AppLovinAdServiceImpl$b):void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=6, insnsUnits=90, instructions=48, tries=2
        // type-ref: com.applovin.impl.sdk.AppLovinAdBase
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: java.util.HashSet
        // type-ref: com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->a:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->a:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->a:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->c:java.util.Collection
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->c:java.util.Collection
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->b:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->a:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.AppLovinAdServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.X():com.applovin.impl.sdk.c
        // invoke: com.applovin.impl.sdk.c.a(com.applovin.impl.sdk.AppLovinAdBase):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.AppLovinAdServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.h.<init>(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collection.clear():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.AppLovinAdServiceImpl, com.applovin.sdk.AppLovinAd, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public failedToReceiveAd(int):void {
        // registers=6, insnsUnits=55, instructions=31, tries=2
        // type-ref: java.util.HashSet
        // type-ref: com.applovin.sdk.AppLovinAdLoadListener
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->a:java.lang.Object
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->c:java.util.Collection
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->c:java.util.Collection
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->b:com.applovin.impl.sdk.AppLovinAdServiceImpl$b
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$b->b:boolean
        // field-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl$a->a:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collection.clear():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.a(com.applovin.impl.sdk.AppLovinAdServiceImpl, int, com.applovin.sdk.AppLovinAdLoadListener):void
    }
}
