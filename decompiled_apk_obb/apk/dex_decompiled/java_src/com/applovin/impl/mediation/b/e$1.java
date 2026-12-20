package com.applovin.impl.mediation.b;
// from classes.dex
class e$1 implements java.lang.Runnable {
    final com.applovin.impl.mediation.b.e a;

    <init>(com.applovin.impl.mediation.b.e):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.b.e$1->a:com.applovin.impl.mediation.b.e
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "MAX SDK Not Initialized In Test Mode"
        // const-string: "Test ads may not load. Please force close and restart the app if you experience issues."
        // type-ref: android.content.Context
        // field-ref: com.applovin.impl.mediation.b.e$1->a:com.applovin.impl.mediation.b.e
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.impl.mediation.b.e):java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.showAlert(java.lang.String, java.lang.String, android.content.Context):void
    }
}
