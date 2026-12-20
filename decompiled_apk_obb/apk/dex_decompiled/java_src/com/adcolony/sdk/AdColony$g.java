package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
final class AdColony$g implements java.util.concurrent.Callable {
    final com.adcolony.sdk.i a;
    final long b;

    <init>(com.adcolony.sdk.i, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColony$g->a:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.AdColony$g->b:long
        // invoke: java.lang.Object.<init>():void
    }
    public b():org.json.JSONObject {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.adcolony.sdk.AdColony$g->a:com.adcolony.sdk.i
        // field-ref: com.adcolony.sdk.AdColony$g->b:long
        // invoke: com.adcolony.sdk.i.F():boolean
        // invoke: com.adcolony.sdk.AdColony.a(long):org.json.JSONObject
        // invoke: com.adcolony.sdk.AdColony.a():org.json.JSONObject
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony$g.b():org.json.JSONObject
    }
}
