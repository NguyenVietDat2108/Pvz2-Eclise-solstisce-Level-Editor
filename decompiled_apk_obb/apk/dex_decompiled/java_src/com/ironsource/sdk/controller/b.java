package com.ironsource.sdk.controller;
// from classes2.dex
public final class b {
    private int a;
    private java.util.ArrayList b;
    private java.lang.String c;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.sdk.controller.b$a->a:int
        // field-ref: com.ironsource.sdk.controller.b->a:int
        // field-ref: com.ironsource.sdk.controller.b->b:java.util.ArrayList
        // field-ref: com.ironsource.sdk.controller.b->c:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public final a():void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.ironsource.sdk.controller.b$a->b:int
        // field-ref: com.ironsource.sdk.controller.b->a:int
    }
    public final a(java.lang.Runnable):void {
        // registers=4, insnsUnits=22, instructions=14, tries=2
        // field-ref: com.ironsource.sdk.controller.b->a:int
        // field-ref: com.ironsource.sdk.controller.b$a->b:int
        // field-ref: com.ironsource.sdk.controller.b->b:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Runnable.run():void
    }
    public final b():void {
        // registers=4, insnsUnits=36, instructions=23, tries=1
        // type-ref: java.lang.Runnable
        // field-ref: com.ironsource.sdk.controller.b->b:java.util.ArrayList
        // field-ref: com.ironsource.sdk.controller.b->b:java.util.ArrayList
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: java.lang.Runnable.run():void
        // invoke: java.util.ArrayList.clear():void
    }
}
