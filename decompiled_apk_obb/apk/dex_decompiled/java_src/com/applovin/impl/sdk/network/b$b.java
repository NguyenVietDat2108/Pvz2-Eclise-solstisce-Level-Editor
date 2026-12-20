package com.applovin.impl.sdk.network;
// from classes.dex
public class b$b {
    private final long a;
    private final java.lang.String b;
    private final long c;
    private final long d;

    <init>(java.lang.String, long, long):void {
        // registers=8, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.applovin.impl.sdk.network.b$b->a:long
        // field-ref: com.applovin.impl.sdk.network.b$b->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.b$b->c:long
        // field-ref: com.applovin.impl.sdk.network.b$b->d:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public a():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.b$b->a:long
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.b$b->b:java.lang.String
    }
    public c():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.b$b->c:long
    }
    public d():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.b$b->d:long
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=60, instructions=25, tries=0
        // const-string: "RequestMeasurement{timestampMillis="
        // const-string: ", urlHostAndPathString='"
        // const-string: ", responseSize="
        // const-string: ", connectionTimeMillis="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.b$b->a:long
        // field-ref: com.applovin.impl.sdk.network.b$b->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.network.b$b->c:long
        // field-ref: com.applovin.impl.sdk.network.b$b->d:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
