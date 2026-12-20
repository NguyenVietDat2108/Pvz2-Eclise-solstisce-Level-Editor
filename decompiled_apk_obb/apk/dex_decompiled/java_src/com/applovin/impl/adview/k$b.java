package com.applovin.impl.adview;
// from classes.dex
class k$b {
    private final java.lang.String a;
    private final com.applovin.impl.adview.k$a b;
    private final long c;

    private <init>(java.lang.String, long, com.applovin.impl.adview.k$a):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.k$b->a:java.lang.String
        // field-ref: com.applovin.impl.adview.k$b->c:long
        // field-ref: com.applovin.impl.adview.k$b->b:com.applovin.impl.adview.k$a
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.String, long, com.applovin.impl.adview.k$a, com.applovin.impl.adview.k$1):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.k$b.<init>(java.lang.String, long, com.applovin.impl.adview.k$a):void
    }
    private a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.k$b->a:java.lang.String
    }
    static a(com.applovin.impl.adview.k$b):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.k$b.a():java.lang.String
    }
    private b():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.k$b->c:long
    }
    static b(com.applovin.impl.adview.k$b):com.applovin.impl.adview.k$a {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.k$b.c():com.applovin.impl.adview.k$a
    }
    static c(com.applovin.impl.adview.k$b):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.k$b.b():long
    }
    private c():com.applovin.impl.adview.k$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.k$b->b:com.applovin.impl.adview.k$a
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=28, instructions=18, tries=0
        // type-ref: com.applovin.impl.adview.k$b
        // type-ref: com.applovin.impl.adview.k$b
        // field-ref: com.applovin.impl.adview.k$b->a:java.lang.String
        // field-ref: com.applovin.impl.adview.k$b->a:java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.applovin.impl.adview.k$b->a:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=40, instructions=17, tries=0
        // const-string: "CountdownProxy{identifier='"
        // const-string: ", countdownStepMillis="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.k$b->a:java.lang.String
        // field-ref: com.applovin.impl.adview.k$b->c:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
