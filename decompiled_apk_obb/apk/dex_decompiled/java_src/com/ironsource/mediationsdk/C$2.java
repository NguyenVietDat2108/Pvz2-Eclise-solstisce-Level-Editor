package com.ironsource.mediationsdk;
// from classes2.dex
final class C$2 extends java.util.TimerTask {
    private com.ironsource.mediationsdk.C a;

    <init>(com.ironsource.mediationsdk.C):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // invoke: java.util.TimerTask.<init>():void
    }
    public final run():void {
        // registers=6, insnsUnits=60, instructions=29, tries=0
        // const-string: "Timeout"
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // field-ref: com.ironsource.mediationsdk.C->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->i:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // field-ref: com.ironsource.mediationsdk.b$a->e:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // field-ref: com.ironsource.mediationsdk.C$2->a:com.ironsource.mediationsdk.C
        // invoke: com.ironsource.mediationsdk.C$2.cancel():boolean
        // invoke: com.ironsource.mediationsdk.C.a(com.ironsource.mediationsdk.C):com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.C.a(com.ironsource.mediationsdk.b$a):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.C.b(com.ironsource.mediationsdk.C):long
        // invoke: com.ironsource.mediationsdk.C.a(com.ironsource.mediationsdk.C):com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.i.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.C, long):void
    }
}
