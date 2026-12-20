package com.ironsource.mediationsdk.adunit.d.a;
// from classes2.dex
public class b extends com.ironsource.mediationsdk.adunit.d.a.a implements com.ironsource.mediationsdk.adunit.adapter.internal.listener.AdapterAdRewardListener {
    private com.ironsource.mediationsdk.utils.f g;

    public <init>(com.ironsource.mediationsdk.adunit.d.a, com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter, com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.adunit.c.a.c):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.<init>(com.ironsource.mediationsdk.adunit.d.a, com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter, com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.adunit.c.a.a):void
    }
    public onAdClosed():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->g:com.ironsource.mediationsdk.utils.f
        // invoke: com.ironsource.mediationsdk.utils.f.<init>():void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.onAdClosed():void
    }
    public onAdOpened():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->g:com.ironsource.mediationsdk.utils.f
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.onAdOpened():void
    }
    public onAdRewarded():void {
        // registers=14, insnsUnits=165, instructions=79, tries=0
        // const-string: "placement name = "
        // const-string: "custom_"
        // const-string: "mCurrentPlacement is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.c
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->e:com.ironsource.mediationsdk.model.Placement
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.E->n:java.util.Map
        // field-ref: com.ironsource.mediationsdk.E->n:java.util.Map
        // field-ref: com.ironsource.mediationsdk.E->n:java.util.Map
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->g:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->e:com.ironsource.mediationsdk.model.Placement
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->e:com.ironsource.mediationsdk.model.Placement
        // field-ref: com.ironsource.mediationsdk.E->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->b:com.ironsource.mediationsdk.adunit.c.a.b
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->e:com.ironsource.mediationsdk.model.Placement
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.b->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->e:com.ironsource.mediationsdk.adunit.b.i
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.b.q():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.b.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ironsource.mediationsdk.adunit.d.a.b.k():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getTransId(long, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: com.ironsource.mediationsdk.adunit.d.a.b.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.Placement.getRewardName():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.Placement.getRewardAmount():int
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.adunit.b.a.a(java.lang.String, java.lang.String, int, long, java.lang.String, long, java.util.Map, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.c.a(com.ironsource.mediationsdk.adunit.d.a.b, com.ironsource.mediationsdk.model.Placement):void
        // invoke: com.ironsource.mediationsdk.adunit.b.i.l(java.lang.String):void
    }
}
