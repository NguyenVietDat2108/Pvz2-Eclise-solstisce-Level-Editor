package com.applovin.impl.sdk.b;
// from classes.dex
public class c {
    private final java.lang.String a;
    private java.util.Map b;

    private <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.b.c->b:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public static a(java.lang.String):com.applovin.impl.sdk.b.c {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.b.c.a(java.lang.String, java.util.Map):com.applovin.impl.sdk.b.c
    }
    public static a(java.lang.String, java.util.Map):com.applovin.impl.sdk.b.c {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.sdk.b.c
        // invoke: com.applovin.impl.sdk.b.c.<init>(java.lang.String, java.util.Map):void
    }
    public a():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.c->b:java.util.Map
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.b.c->a:java.lang.String
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=43, instructions=18, tries=0
        // const-string: "PendingReward{result='"
        // const-string: "params='"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.b.c->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.b.c->b:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
