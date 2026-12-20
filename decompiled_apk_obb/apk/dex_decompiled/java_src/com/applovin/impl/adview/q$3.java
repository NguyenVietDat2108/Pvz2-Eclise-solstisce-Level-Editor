package com.applovin.impl.adview;
// from classes.dex
class q$3 implements java.lang.Runnable {
    final android.content.Context a;
    final long b;
    final com.applovin.impl.adview.q c;

    <init>(com.applovin.impl.adview.q, android.content.Context, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.q$3->c:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.q$3->a:android.content.Context
        // field-ref: com.applovin.impl.adview.q$3->b:long
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.applovin.impl.adview.q$3$1
        // field-ref: com.applovin.impl.adview.q$3->a:android.content.Context
        // field-ref: com.applovin.impl.adview.q$3->b:long
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.applovin.impl.adview.q$3$1.<init>(com.applovin.impl.adview.q$3):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
