package com.applovin.impl.a;
// from classes.dex
public class g {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private long d;
    private int e;

    private <init>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->e:int
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String, com.applovin.impl.a.c):int {
        // registers=3, insnsUnits=63, instructions=36, tries=0
        // const-string: "start"
        // const-string: "firstQuartile"
        // const-string: "midpoint"
        // const-string: "thirdQuartile"
        // const-string: "complete"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.applovin.impl.a.c.h():int
    }
    public static a(com.applovin.impl.sdk.utils.p, com.applovin.impl.a.c, com.applovin.impl.sdk.k):com.applovin.impl.a.g {
        // registers=13, insnsUnits=248, instructions=130, tries=1
        // const-string: ":"
        // const-string: "VastTracker"
        // const-string: "id"
        // const-string: "event"
        // const-string: "offset"
        // const-string: "%"
        // const-string: "Unable to parse time offset from rawOffsetString = "
        // const-string: "Unable to create tracker. Could not find URL."
        // const-string: "Error occurred while initializing"
        // const-string: "No sdk specified."
        // const-string: "No node specified."
        // type-ref: com.applovin.impl.a.g
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.a.g->c:java.lang.String
        // field-ref: com.applovin.impl.a.g->a:java.lang.String
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
        // field-ref: com.applovin.impl.a.g->e:int
        // field-ref: com.applovin.impl.a.g->e:int
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->e:int
        // invoke: com.applovin.impl.sdk.utils.p.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.a.g.<init>():void
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.a.g.a():java.lang.String
        // invoke: com.applovin.impl.a.g.a(java.lang.String, com.applovin.impl.a.c):int
        // invoke: com.applovin.impl.sdk.utils.p.b():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String):int
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String, java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isNumeric(java.lang.String):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
    }
    public a(long, int):boolean {
        // registers=11, insnsUnits=43, instructions=30, tries=0
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->e:int
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.a.g->c:java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=73, instructions=42, tries=0
        // type-ref: com.applovin.impl.a.g
        // type-ref: com.applovin.impl.a.g
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->e:int
        // field-ref: com.applovin.impl.a.g->e:int
        // field-ref: com.applovin.impl.a.g->a:java.lang.String
        // field-ref: com.applovin.impl.a.g->a:java.lang.String
        // field-ref: com.applovin.impl.a.g->a:java.lang.String
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
        // field-ref: com.applovin.impl.a.g->c:java.lang.String
        // field-ref: com.applovin.impl.a.g->c:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=6, insnsUnits=48, instructions=29, tries=0
        // field-ref: com.applovin.impl.a.g->a:java.lang.String
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
        // field-ref: com.applovin.impl.a.g->c:java.lang.String
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->e:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=76, instructions=31, tries=0
        // const-string: "VastTracker{identifier='"
        // const-string: ", event='"
        // const-string: ", uriString='"
        // const-string: ", offsetSeconds="
        // const-string: ", offsetPercent="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.a.g->a:java.lang.String
        // field-ref: com.applovin.impl.a.g->b:java.lang.String
        // field-ref: com.applovin.impl.a.g->c:java.lang.String
        // field-ref: com.applovin.impl.a.g->d:long
        // field-ref: com.applovin.impl.a.g->e:int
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
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
