package com.ironsource.mediationsdk.adunit.e;
// from classes2.dex
final class a$1 extends java.util.TimerTask {
    private java.lang.String a;
    private com.ironsource.mediationsdk.adunit.e.a b;

    <init>(com.ironsource.mediationsdk.adunit.e.a, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.e.a$1->b:com.ironsource.mediationsdk.adunit.e.a
        // field-ref: com.ironsource.mediationsdk.adunit.e.a$1->a:java.lang.String
        // invoke: java.util.TimerTask.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=71, instructions=32, tries=1
        // const-string: "removing waterfall with id "
        // const-string: " from memory"
        // const-string: "waterfall size is currently "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.e.a$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.e.a$1->b:com.ironsource.mediationsdk.adunit.e.a
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.adunit.e.a$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.e.a$1->b:com.ironsource.mediationsdk.adunit.e.a
        // field-ref: com.ironsource.mediationsdk.adunit.e.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.e.a$1.cancel():boolean
        // invoke: com.ironsource.mediationsdk.adunit.e.a$1.cancel():boolean
    }
}
