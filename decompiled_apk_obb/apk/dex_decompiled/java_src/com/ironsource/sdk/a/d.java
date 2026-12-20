package com.ironsource.sdk.a;
// from classes2.dex
public final class d {
    private static com.ironsource.sdk.a.d a;
    private com.ironsource.a.b b;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a():com.ironsource.sdk.a.d {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.sdk.a.d
        // field-ref: com.ironsource.sdk.a.d->a:com.ironsource.sdk.a.d
        // field-ref: com.ironsource.sdk.a.d->a:com.ironsource.sdk.a.d
        // field-ref: com.ironsource.sdk.a.d->a:com.ironsource.sdk.a.d
        // invoke: com.ironsource.sdk.a.d.<init>():void
    }
    public static a(com.ironsource.a.a, com.ironsource.sdk.a.b):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // type-ref: com.ironsource.a.b
        // field-ref: com.ironsource.sdk.a.d->b:com.ironsource.a.b
        // invoke: com.ironsource.sdk.a.d.a():com.ironsource.sdk.a.d
        // invoke: com.ironsource.a.b.<init>(com.ironsource.a.a, com.ironsource.a.c):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static a(com.ironsource.sdk.a.f$a):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
    }
    public static a(com.ironsource.sdk.a.f$a, java.util.Map):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // const-string: "sdk5Events"
        // const-string: "logEvent failed eventsTracker doesn't exist"
        // const-string: "eventid"
        // field-ref: com.ironsource.sdk.a.d->b:com.ironsource.a.b
        // field-ref: com.ironsource.sdk.a.f$a->b:int
        // field-ref: com.ironsource.sdk.a.f$a->a:java.lang.String
        // invoke: com.ironsource.sdk.a.d.a():com.ironsource.sdk.a.d
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.a.b.a(java.lang.String, java.util.Map):void
    }
}
