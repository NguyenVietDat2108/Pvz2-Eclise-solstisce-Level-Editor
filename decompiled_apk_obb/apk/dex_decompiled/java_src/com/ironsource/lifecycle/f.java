package com.ironsource.lifecycle;
// from classes2.dex
public final class f implements com.ironsource.lifecycle.c {
    java.lang.Runnable a;
    private java.lang.String b;
    private java.util.Timer c;
    private boolean d;
    private java.lang.Long e;
    private long f;

    public <init>(long, java.lang.Runnable, boolean):void {
        // registers=5, insnsUnits=56, instructions=29, tries=0
        // const-string: "INTERNAL"
        // field-ref: com.ironsource.lifecycle.f->b:java.lang.String
        // field-ref: com.ironsource.lifecycle.f->f:long
        // field-ref: com.ironsource.lifecycle.f->a:java.lang.Runnable
        // field-ref: com.ironsource.lifecycle.f->d:boolean
        // field-ref: com.ironsource.lifecycle.f->e:java.lang.Long
        // field-ref: com.ironsource.lifecycle.f->d:boolean
        // field-ref: com.ironsource.lifecycle.f->f:long
        // field-ref: com.ironsource.lifecycle.f->e:java.lang.Long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.lifecycle.d.a():com.ironsource.lifecycle.d
        // invoke: com.ironsource.lifecycle.d.a(com.ironsource.lifecycle.c):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.lifecycle.d.a():com.ironsource.lifecycle.d
        // invoke: com.ironsource.lifecycle.d.b():boolean
        // invoke: com.ironsource.lifecycle.f.d():void
    }
    private d():void {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.lifecycle.f$1
        // field-ref: com.ironsource.lifecycle.f->c:java.util.Timer
        // field-ref: com.ironsource.lifecycle.f->c:java.util.Timer
        // field-ref: com.ironsource.lifecycle.f->f:long
        // field-ref: com.ironsource.lifecycle.f->e:java.lang.Long
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.lifecycle.f$1.<init>(com.ironsource.lifecycle.f):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.Calendar.setTimeInMillis(long):void
    }
    private e():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.lifecycle.f->c:java.util.Timer
        // field-ref: com.ironsource.lifecycle.f->c:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    public final a():void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.ironsource.lifecycle.f->c:java.util.Timer
        // field-ref: com.ironsource.lifecycle.f->e:java.lang.Long
        // field-ref: com.ironsource.lifecycle.f->f:long
        // field-ref: com.ironsource.lifecycle.f->a:java.lang.Runnable
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ironsource.lifecycle.f.c():void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.ironsource.lifecycle.f.d():void
    }
    public final b():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.lifecycle.f->c:java.util.Timer
        // invoke: com.ironsource.lifecycle.f.e():void
    }
    public final c():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.ironsource.lifecycle.f->d:boolean
        // field-ref: com.ironsource.lifecycle.f->e:java.lang.Long
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // field-ref: com.ironsource.lifecycle.d->h:java.util.List
        // invoke: com.ironsource.lifecycle.f.e():void
        // invoke: com.ironsource.lifecycle.d.a():com.ironsource.lifecycle.d
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
}
