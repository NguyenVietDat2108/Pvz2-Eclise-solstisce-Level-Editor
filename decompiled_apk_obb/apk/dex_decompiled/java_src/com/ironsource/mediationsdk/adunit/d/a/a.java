package com.ironsource.mediationsdk.adunit.d.a;
// from classes2.dex
public abstract class a extends com.ironsource.mediationsdk.adunit.d.a.c implements com.ironsource.mediationsdk.adunit.adapter.internal.listener.AdapterAdInteractionListener {
    private com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter g;

    public <init>(com.ironsource.mediationsdk.adunit.d.a, com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter, com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.adunit.c.a.a):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->g:com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter
        // invoke: com.ironsource.mediationsdk.adunit.d.a.c.<init>(com.ironsource.mediationsdk.adunit.d.a, com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdAdapter, com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.adunit.c.a.b):void
    }
    public final a(com.ironsource.mediationsdk.model.Placement):void {
        // registers=6, insnsUnits=126, instructions=59, tries=1
        // const-string: "placementName = "
        // const-string: "showAd - exception = "
        // const-string: "ad unit not supported - "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->e:com.ironsource.mediationsdk.model.Placement
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->g:com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->f:com.ironsource.mediationsdk.adunit.adapter.utility.AdData
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->e:com.ironsource.mediationsdk.adunit.b.i
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->a:com.ironsource.mediationsdk.adunit.d.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a->a:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter.showAd(com.ironsource.mediationsdk.adunit.adapter.utility.AdData, com.ironsource.mediationsdk.adunit.adapter.internal.listener.AdapterAdInteractionListener):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.b.i.l(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.onAdShowFailed(int, java.lang.String):void
    }
    public final a(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // invoke: com.ironsource.mediationsdk.adunit.b.a.a(boolean):void
    }
    public final a():boolean {
        // registers=5, insnsUnits=75, instructions=39, tries=1
        // const-string: "isReadyToShow - exception = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->f:com.ironsource.mediationsdk.adunit.adapter.utility.AdData
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->d:com.ironsource.mediationsdk.adunit.d.a.c$a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.c$a->e:com.ironsource.mediationsdk.adunit.d.a.c$a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->g:com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->f:com.ironsource.mediationsdk.adunit.adapter.utility.AdData
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->g:com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->f:com.ironsource.mediationsdk.adunit.adapter.utility.AdData
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->e:com.ironsource.mediationsdk.adunit.b.i
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.h():boolean
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter.isAdAvailable(com.ironsource.mediationsdk.adunit.adapter.utility.AdData):boolean
        // invoke: com.ironsource.mediationsdk.adunit.adapter.internal.BaseAdInteractionAdapter.isAdAvailable(com.ironsource.mediationsdk.adunit.adapter.utility.AdData):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.b.i.l(java.lang.String):void
    }
    public onAdClosed():void {
        // registers=5, insnsUnits=88, instructions=41, tries=0
        // const-string: ""
        // const-string: "otherInstanceAvailable = "
        // const-string: "true|"
        // const-string: "false"
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.c$a->a:com.ironsource.mediationsdk.adunit.d.a.c$a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->a:com.ironsource.mediationsdk.adunit.d.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a->a:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.a(com.ironsource.mediationsdk.adunit.d.a.c$a):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.c():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.c(com.ironsource.mediationsdk.adunit.d.a.a):void
    }
    public onAdEnded():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.f(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.e(com.ironsource.mediationsdk.adunit.d.a.a):void
    }
    public onAdOpened():void {
        // registers=3, insnsUnits=35, instructions=16, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.c$a->f:com.ironsource.mediationsdk.adunit.d.a.c$a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.a(com.ironsource.mediationsdk.adunit.d.a.c$a):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.b(com.ironsource.mediationsdk.adunit.d.a.a):void
    }
    public onAdShowFailed(int, java.lang.String):void {
        // registers=6, insnsUnits=57, instructions=25, tries=0
        // const-string: "error = "
        // const-string: ", "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.a(java.lang.String, int, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.adunit.d.a.a):void
    }
    public onAdShowSuccess():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.b(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.a(com.ironsource.mediationsdk.adunit.d.a.a):void
    }
    public onAdStarted():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.adunit.c.a.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->b:com.ironsource.mediationsdk.adunit.c.a.b
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.e(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.c.a.a.d(com.ironsource.mediationsdk.adunit.d.a.a):void
    }
    public onAdVisible():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.adunit.d.a.a->c:com.ironsource.mediationsdk.adunit.b.d
        // field-ref: com.ironsource.mediationsdk.adunit.b.d->d:com.ironsource.mediationsdk.adunit.b.a
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.c(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.adunit.d.a.a.q():java.lang.String
        // invoke: com.ironsource.mediationsdk.adunit.b.a.g(java.lang.String):void
    }
}
