package com.applovin.impl.mediation;
// from classes.dex
public class c {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final com.applovin.impl.mediation.c$a c;
    private com.applovin.impl.sdk.utils.d d;

    <init>(com.applovin.impl.sdk.k, com.applovin.impl.mediation.c$a):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.mediation.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.c->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.c->c:com.applovin.impl.mediation.c$a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    static a(com.applovin.impl.mediation.c):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.c->b:com.applovin.impl.sdk.r
    }
    static b(com.applovin.impl.mediation.c):com.applovin.impl.mediation.c$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.c->c:com.applovin.impl.mediation.c$a
    }
    public a():void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "AdHiddenCallbackTimeoutManager"
        // const-string: "Cancelling timeout"
        // field-ref: com.applovin.impl.mediation.c->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.c->d:com.applovin.impl.sdk.utils.d
        // field-ref: com.applovin.impl.mediation.c->d:com.applovin.impl.sdk.utils.d
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.d.a():void
    }
    public a(com.applovin.impl.mediation.a.c, long):void {
        // registers=7, insnsUnits=43, instructions=19, tries=0
        // const-string: "Scheduling in "
        // const-string: "ms..."
        // const-string: "AdHiddenCallbackTimeoutManager"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.c$1
        // field-ref: com.applovin.impl.mediation.c->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.c->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.c->d:com.applovin.impl.sdk.utils.d
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.c$1.<init>(com.applovin.impl.mediation.c, com.applovin.impl.mediation.a.c):void
        // invoke: com.applovin.impl.sdk.utils.d.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.d
    }
}
