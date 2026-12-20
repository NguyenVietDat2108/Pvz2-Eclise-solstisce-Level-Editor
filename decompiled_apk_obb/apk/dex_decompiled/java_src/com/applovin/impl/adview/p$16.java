package com.applovin.impl.adview;
// from classes.dex
class p$16 implements com.applovin.impl.adview.w$a {
    final com.applovin.impl.adview.p a;

    <init>(com.applovin.impl.adview.p):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // invoke: java.lang.Object.<init>():void
    }
    public a(com.applovin.impl.adview.v):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "InterActivity"
        // const-string: "Clicking through from video button..."
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.v.getAndClearLastClickLocation():android.graphics.PointF
        // invoke: com.applovin.impl.adview.p.clickThroughFromVideo(android.graphics.PointF):void
    }
    public b(com.applovin.impl.adview.v):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "InterActivity"
        // const-string: "Closing ad from video button..."
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.dismiss():void
    }
    public c(com.applovin.impl.adview.v):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "InterActivity"
        // const-string: "Skipping video from video button..."
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p$16->a:com.applovin.impl.adview.p
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.skipVideo():void
    }
}
