package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
final class AdColony$f implements java.util.concurrent.Callable {
    final com.adcolony.sdk.i a;
    final long b;

    <init>(com.adcolony.sdk.i, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColony$f->a:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.AdColony$f->b:long
        // invoke: java.lang.Object.<init>():void
    }
    public b():org.json.JSONObject {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.adcolony.sdk.AdColony$f->a:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.AdColony$f->b:long
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.a(long):org.json.JSONObject
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony$f.b():org.json.JSONObject
    }
}
