package com.applovin.impl.sdk.e;
// from classes.dex
public abstract class a implements java.lang.Runnable {
    private final java.lang.String a;
    protected final com.applovin.impl.sdk.k b;
    private final com.applovin.impl.sdk.r c;
    private final android.content.Context d;
    private final boolean e;

    public <init>(java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k, boolean):void
    }
    public <init>(java.lang.String, com.applovin.impl.sdk.k, boolean):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.e.a->d:android.content.Context
        // field-ref: com.applovin.impl.sdk.e.a->e:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
    }
    protected a(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected a(java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    protected b(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    protected c(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
    }
    protected d():com.applovin.impl.sdk.k {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->b:com.applovin.impl.sdk.k
    }
    protected d(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public e():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->a:java.lang.String
    }
    protected f():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->d:android.content.Context
    }
    public g():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.e.a->e:boolean
    }
}
