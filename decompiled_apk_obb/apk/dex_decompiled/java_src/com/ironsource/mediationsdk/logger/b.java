package com.ironsource.mediationsdk.logger;
// from classes2.dex
public final class b extends com.ironsource.mediationsdk.logger.IronSourceLogger {
    public com.ironsource.mediationsdk.logger.LogListener c;

    private <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "publisher"
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.<init>(java.lang.String):void
    }
    public <init>(com.ironsource.mediationsdk.logger.LogListener, int):void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "publisher"
        // field-ref: com.ironsource.mediationsdk.logger.b->c:com.ironsource.mediationsdk.logger.LogListener
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLogger.<init>(java.lang.String, int):void
    }
    public final log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void {
        // registers=5, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.ironsource.mediationsdk.logger.b->c:com.ironsource.mediationsdk.logger.LogListener
        // invoke: com.ironsource.mediationsdk.logger.LogListener.onLog(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.b.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
}
