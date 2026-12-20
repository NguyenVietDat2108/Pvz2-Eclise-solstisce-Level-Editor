package com.ironsource.mediationsdk;
// from classes2.dex
public abstract class n {
    private java.util.HashSet a;

    public <init>(java.util.HashSet):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.n->a:java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.n->a:java.util.HashSet
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    protected static c():java.lang.String {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "fallback_"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final a(com.ironsource.mediationsdk.a.c, java.lang.String):void {
        // registers=7, insnsUnits=74, instructions=35, tries=0
        // const-string: "onImpressionSuccess "
        // const-string: ": "
        // const-string: "no auctionResponseItem or listener"
        // type-ref: com.ironsource.mediationsdk.impressionData.ImpressionDataListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.n->a:java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.a.c.a(java.lang.String):com.ironsource.mediationsdk.impressionData.ImpressionData
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.impressionData.ImpressionDataListener.onImpressionSuccess(com.ironsource.mediationsdk.impressionData.ImpressionData):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public final a(com.ironsource.mediationsdk.impressionData.ImpressionDataListener):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.n->a:java.util.HashSet
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public final b():void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.n->a:java.util.HashSet
        // invoke: java.util.HashSet.clear():void
    }
    public final b(com.ironsource.mediationsdk.impressionData.ImpressionDataListener):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.ironsource.mediationsdk.n->a:java.util.HashSet
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
    }
}
