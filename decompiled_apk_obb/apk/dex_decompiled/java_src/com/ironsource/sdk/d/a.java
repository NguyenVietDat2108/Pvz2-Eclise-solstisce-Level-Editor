package com.ironsource.sdk.d;
// from classes2.dex
public final class a implements android.app.Application$ActivityLifecycleCallbacks {
    private com.ironsource.sdk.d.c a;

    public <init>(com.ironsource.sdk.d.c):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.d.a->a:com.ironsource.sdk.d.c
        // invoke: java.lang.Object.<init>():void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.d.a->a:com.ironsource.sdk.d.c
        // invoke: com.ironsource.sdk.utils.SDKUtils.isIronSourceActivity(android.app.Activity):boolean
        // invoke: com.ironsource.sdk.d.c.d(android.app.Activity):void
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.d.a->a:com.ironsource.sdk.d.c
        // invoke: com.ironsource.sdk.utils.SDKUtils.isIronSourceActivity(android.app.Activity):boolean
        // invoke: com.ironsource.sdk.d.c.e(android.app.Activity):void
    }
    public final onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
