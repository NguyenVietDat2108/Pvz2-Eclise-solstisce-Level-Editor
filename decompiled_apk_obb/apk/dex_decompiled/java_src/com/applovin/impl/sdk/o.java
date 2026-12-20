package com.applovin.impl.sdk;
// from classes.dex
public class o {
    private final java.lang.String a;
    private final java.lang.String b;
    private final java.util.Map c;
    private final long d;

    public <init>(java.lang.String, java.util.Map, java.util.Map):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "applovin_sdk_super_properties"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.o->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.o->d:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
    }
    public b():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
    }
    public c():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.o->d:long
    }
    public d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.o->a:java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=84, instructions=49, tries=0
        // type-ref: com.applovin.impl.sdk.o
        // field-ref: com.applovin.impl.sdk.o->d:long
        // field-ref: com.applovin.impl.sdk.o->d:long
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.o->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->a:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=7, insnsUnits=47, instructions=29, tries=0
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.o->d:long
        // field-ref: com.applovin.impl.sdk.o->a:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Map.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=63, instructions=26, tries=0
        // const-string: "Event{name='"
        // const-string: ", id='"
        // const-string: ", creationTimestampMillis="
        // const-string: ", parameters="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.o->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.o->d:long
        // field-ref: com.applovin.impl.sdk.o->c:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
