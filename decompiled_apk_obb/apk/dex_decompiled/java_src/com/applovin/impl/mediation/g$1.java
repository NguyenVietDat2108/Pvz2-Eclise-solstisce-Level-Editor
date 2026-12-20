package com.applovin.impl.mediation;
// from classes.dex
class g$1 implements java.lang.Runnable {
    final com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters a;
    final android.app.Activity b;
    final com.applovin.impl.mediation.g c;

    <init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.g$1->c:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$1->a:com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters
        // field-ref: com.applovin.impl.mediation.g$1->b:android.app.Activity
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=87, instructions=39, tries=0
        // const-string: "Initializing "
        // const-string: " on thread: "
        // const-string: " with 'run_on_ui_thread' value: "
        // const-string: "MediationAdapterWrapper"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$1$1
        // field-ref: com.applovin.impl.mediation.g$1->c:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$1->c:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$1->c:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$1->c:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$1->a:com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters
        // field-ref: com.applovin.impl.mediation.g$1->b:android.app.Activity
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.g.b(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.e
        // invoke: com.applovin.impl.mediation.a.e.Q():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g.e(com.applovin.impl.mediation.g):com.applovin.mediation.adapter.MaxAdapter
        // invoke: com.applovin.impl.mediation.g$1$1.<init>(com.applovin.impl.mediation.g$1, long):void
        // invoke: com.applovin.mediation.adapter.MaxAdapter.initialize(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity, com.applovin.mediation.adapter.MaxAdapter$OnCompletionListener):void
    }
}
