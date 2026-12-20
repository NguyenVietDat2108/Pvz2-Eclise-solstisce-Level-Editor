package com.ironsource.mediationsdk;
// from classes2.dex
public final class aa {
    com.ironsource.mediationsdk.ab a;
    private com.ironsource.mediationsdk.utils.b b;
    private java.util.Timer c;

    public <init>(com.ironsource.mediationsdk.utils.b, com.ironsource.mediationsdk.ab):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.aa->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.aa->a:com.ironsource.mediationsdk.ab
        // field-ref: com.ironsource.mediationsdk.aa->c:java.util.Timer
        // invoke: java.lang.Object.<init>():void
    }
    private e():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.aa->c:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.aa->c:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    public final a():void {
        // registers=5, insnsUnits=34, instructions=18, tries=1
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.aa$1
        // field-ref: com.ironsource.mediationsdk.aa->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.utils.b->m:boolean
        // field-ref: com.ironsource.mediationsdk.aa->c:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.aa->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.utils.b->k:long
        // invoke: com.ironsource.mediationsdk.aa.e():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.aa$1.<init>(com.ironsource.mediationsdk.aa):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    public final b():void {
        // registers=5, insnsUnits=34, instructions=18, tries=1
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.aa$2
        // field-ref: com.ironsource.mediationsdk.aa->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.utils.b->m:boolean
        // field-ref: com.ironsource.mediationsdk.aa->c:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.aa->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.utils.b->k:long
        // invoke: com.ironsource.mediationsdk.aa.e():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.aa$2.<init>(com.ironsource.mediationsdk.aa):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    public final c():void {
        // registers=2, insnsUnits=14, instructions=9, tries=2
        // field-ref: com.ironsource.mediationsdk.aa->a:com.ironsource.mediationsdk.ab
        // invoke: com.ironsource.mediationsdk.aa.e():void
        // invoke: com.ironsource.mediationsdk.ab.d():void
    }
    public final d():void {
        // registers=5, insnsUnits=28, instructions=15, tries=1
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.aa$3
        // field-ref: com.ironsource.mediationsdk.aa->c:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.aa->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.utils.b->j:long
        // invoke: com.ironsource.mediationsdk.aa.e():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.aa$3.<init>(com.ironsource.mediationsdk.aa):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
}
