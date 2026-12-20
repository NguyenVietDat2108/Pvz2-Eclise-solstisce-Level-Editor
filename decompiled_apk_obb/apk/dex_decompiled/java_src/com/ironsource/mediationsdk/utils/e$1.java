package com.ironsource.mediationsdk.utils;
// from classes2.dex
final class e$1 extends java.util.TimerTask {
    private com.ironsource.mediationsdk.utils.e a;

    <init>(com.ironsource.mediationsdk.utils.e):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.e$1->a:com.ironsource.mediationsdk.utils.e
        // invoke: java.util.TimerTask.<init>():void
    }
    public final run():void {
        // registers=6, insnsUnits=56, instructions=32, tries=2
        // const-string: "onTimerTick"
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.e$1->a:com.ironsource.mediationsdk.utils.e
        // field-ref: com.ironsource.mediationsdk.utils.e->a:java.util.Map
        // field-ref: com.ironsource.mediationsdk.utils.e->b:com.ironsource.mediationsdk.utils.d
        // field-ref: com.ironsource.mediationsdk.utils.e->c:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.e.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.d.g():void
        // invoke: com.ironsource.mediationsdk.utils.e.a():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
}
