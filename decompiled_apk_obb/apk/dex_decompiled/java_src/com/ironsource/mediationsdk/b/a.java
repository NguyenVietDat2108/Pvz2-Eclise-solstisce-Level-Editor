package com.ironsource.mediationsdk.b;
// from classes2.dex
public abstract class a {
    protected java.lang.Object a;
    private java.util.Timer b;
    private long c;

    public <init>(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.b.a->c:long
        // invoke: java.lang.Object.<init>():void
    }
    protected abstract a():void {
    }
    protected final a(java.lang.Object):void {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.b.a$1
        // field-ref: com.ironsource.mediationsdk.b.a->c:long
        // field-ref: com.ironsource.mediationsdk.b.a->a:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.b.a->b:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b.a->c:long
        // invoke: com.ironsource.mediationsdk.b.a.b():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.b.a$1.<init>(com.ironsource.mediationsdk.b.a):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    protected final b():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.b.a->b:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.b.a->b:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    public final c():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.b.a->a:java.lang.Object
    }
}
