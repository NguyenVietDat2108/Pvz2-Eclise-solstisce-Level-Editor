package com.applovin.impl.sdk.e;
// from classes.dex
public class i extends com.applovin.impl.sdk.e.j {
    private final java.util.List a;

    public <init>(java.util.List, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=20, instructions=10, tries=0
        // const-string: "TaskFetchMultizoneAd"
        // field-ref: com.applovin.impl.sdk.e.i->a:java.util.List
        // invoke: com.applovin.impl.sdk.e.i.a(java.util.List):java.lang.String
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.e.j.<init>(com.applovin.impl.sdk.a.d, com.applovin.sdk.AppLovinAdLoadListener, java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    private static a(java.util.List):java.lang.String {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // const-string: "No zone identifiers specified"
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    a():java.util.Map {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "zone_ids"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.e.i->a:java.util.List
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.List.size():int
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.implode(java.util.Collection, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected b():com.applovin.impl.sdk.a.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.b->d:com.applovin.impl.sdk.a.b
    }
}
