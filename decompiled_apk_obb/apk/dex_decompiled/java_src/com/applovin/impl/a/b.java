package com.applovin.impl.a;
// from classes.dex
public class b {
    private int a;
    private int b;
    private android.net.Uri c;
    private com.applovin.impl.a.e d;
    private java.util.Set e;
    private java.util.Map f;

    private <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.b, com.applovin.impl.a.c, com.applovin.impl.sdk.k):com.applovin.impl.a.b {
        // registers=7, insnsUnits=143, instructions=72, tries=1
        // const-string: "width"
        // const-string: "height"
        // const-string: "CompanionClickThrough"
        // const-string: "CompanionClickTracking"
        // const-string: "VastCompanionAd"
        // const-string: "Error occurred while initializing"
        // const-string: "No sdk specified."
        // const-string: "No node specified."
        // type-ref: com.applovin.impl.a.b
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.a.b->a:int
        // field-ref: com.applovin.impl.a.b->b:int
        // field-ref: com.applovin.impl.a.b->a:int
        // field-ref: com.applovin.impl.a.b->b:int
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
        // invoke: com.applovin.impl.a.b.<init>():void
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: com.applovin.impl.a.e.a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.e, com.applovin.impl.sdk.k):com.applovin.impl.a.e
        // invoke: com.applovin.impl.sdk.utils.p.b(java.lang.String):com.applovin.impl.sdk.utils.p
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.utils.p.a(java.lang.String):java.util.List
        // invoke: com.applovin.impl.a.i.a(java.util.List, java.util.Set, com.applovin.impl.a.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.a.i.a(com.applovin.impl.sdk.utils.p, java.util.Map, com.applovin.impl.a.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
    }
    public b():com.applovin.impl.a.e {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
    }
    public c():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
    }
    public d():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=96, instructions=56, tries=0
        // type-ref: com.applovin.impl.a.b
        // type-ref: com.applovin.impl.a.b
        // field-ref: com.applovin.impl.a.b->a:int
        // field-ref: com.applovin.impl.a.b->a:int
        // field-ref: com.applovin.impl.a.b->b:int
        // field-ref: com.applovin.impl.a.b->b:int
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
        // invoke: android.net.Uri.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.a.e.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=59, instructions=36, tries=0
        // field-ref: com.applovin.impl.a.b->a:int
        // field-ref: com.applovin.impl.a.b->b:int
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
        // invoke: android.net.Uri.hashCode():int
        // invoke: com.applovin.impl.a.e.hashCode():int
        // invoke: java.util.Set.hashCode():int
        // invoke: java.util.Map.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=75, instructions=31, tries=0
        // const-string: "VastCompanionAd{width="
        // const-string: ", height="
        // const-string: ", destinationUri="
        // const-string: ", nonVideoResource="
        // const-string: ", clickTrackers="
        // const-string: ", eventTrackers="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.a.b->a:int
        // field-ref: com.applovin.impl.a.b->b:int
        // field-ref: com.applovin.impl.a.b->c:android.net.Uri
        // field-ref: com.applovin.impl.a.b->d:com.applovin.impl.a.e
        // field-ref: com.applovin.impl.a.b->e:java.util.Set
        // field-ref: com.applovin.impl.a.b->f:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
