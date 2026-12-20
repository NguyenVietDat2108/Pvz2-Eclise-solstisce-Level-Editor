package com.applovin.impl.mediation;
// from classes.dex
class g$a$14 implements java.lang.Runnable {
    final java.lang.Runnable a;
    final com.applovin.mediation.MaxAdListener b;
    final java.lang.String c;
    final com.applovin.impl.mediation.g$a d;

    <init>(com.applovin.impl.mediation.g$a, java.lang.Runnable, com.applovin.mediation.MaxAdListener, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.mediation.g$a$14->d:com.applovin.impl.mediation.g$a
        // field-ref: com.applovin.impl.mediation.g$a$14->a:java.lang.Runnable
        // field-ref: com.applovin.impl.mediation.g$a$14->b:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.g$a$14->c:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=54, instructions=26, tries=1
        // const-string: "Failed to forward call ("
        // const-string: ") to "
        // const-string: "MediationAdapterWrapper"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a$14->a:java.lang.Runnable
        // field-ref: com.applovin.impl.mediation.g$a$14->b:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.g$a$14->c:java.lang.String
        // invoke: java.lang.Runnable.run():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
