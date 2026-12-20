package com.ironsource.mediationsdk;
// from classes2.dex
final class q$1 extends java.util.TimerTask {
    private com.ironsource.mediationsdk.q a;

    <init>(com.ironsource.mediationsdk.q):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.q$1->a:com.ironsource.mediationsdk.q
        // invoke: java.util.TimerTask.<init>():void
    }
    public final run():void {
        // registers=11, insnsUnits=76, instructions=36, tries=0
        // const-string: "load timed out state="
        // const-string: "load timed out"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q$1->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.q$1->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.q$1->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.q$1->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.q$1->a:com.ironsource.mediationsdk.q
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.q):long
        // invoke: com.ironsource.mediationsdk.q.b(com.ironsource.mediationsdk.q):com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void
    }
}
