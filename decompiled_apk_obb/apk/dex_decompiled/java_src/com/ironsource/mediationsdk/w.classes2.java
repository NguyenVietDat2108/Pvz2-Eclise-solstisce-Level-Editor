package com.ironsource.mediationsdk;
// from classes2.dex
public final class w {
    com.ironsource.mediationsdk.c a;
    private java.lang.Runnable b;
    private int c;
    private com.ironsource.lifecycle.f d;

    public <init>(int, com.ironsource.mediationsdk.c):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.ironsource.mediationsdk.w$1
        // field-ref: com.ironsource.mediationsdk.w->c:int
        // field-ref: com.ironsource.mediationsdk.w->a:com.ironsource.mediationsdk.c
        // field-ref: com.ironsource.mediationsdk.w->c:int
        // field-ref: com.ironsource.mediationsdk.w->b:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.w$1.<init>(com.ironsource.mediationsdk.w):void
    }
    private b():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.w->c:int
    }
    public final a():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "canceling expiration timer"
        // field-ref: com.ironsource.mediationsdk.w->d:com.ironsource.lifecycle.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.w->d:com.ironsource.lifecycle.f
        // field-ref: com.ironsource.mediationsdk.w->d:com.ironsource.lifecycle.f
        // invoke: com.ironsource.mediationsdk.w.b():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.lifecycle.f.c():void
    }
    public final a(long):void {
        // registers=9, insnsUnits=127, instructions=61, tries=0
        // const-string: "loaded ads will expire on: "
        // const-string: " in "
        // const-string: "%.2f"
        // const-string: " minutes"
        // const-string: "no delay - onAdExpired called"
        // type-ref: com.ironsource.lifecycle.f
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: com.ironsource.mediationsdk.w->c:int
        // field-ref: com.ironsource.mediationsdk.w->b:java.lang.Runnable
        // field-ref: com.ironsource.mediationsdk.w->d:com.ironsource.lifecycle.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.w->a:com.ironsource.mediationsdk.c
        // invoke: com.ironsource.mediationsdk.w.b():boolean
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.ironsource.mediationsdk.w.a():void
        // invoke: com.ironsource.lifecycle.f.<init>(long, java.lang.Runnable, boolean):void
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.add(int, int):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.c.c_():void
    }
}
