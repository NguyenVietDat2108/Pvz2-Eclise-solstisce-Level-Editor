package com.facebook.ads.internal.action;
// from assets/audience_network.dex
public final class UserReturnTracker$UserReturnListener implements android.app.Application$ActivityLifecycleCallbacks {
    public com.facebook.ads.redexgen.X.0m A00;
    public final java.lang.ref.WeakReference A01;

    public <init>(android.app.Activity, com.facebook.ads.redexgen.X.0m):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener->A00:com.facebook.ads.redexgen.X.0m
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public final onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener->A00:com.facebook.ads.redexgen.X.0m
        // field-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener->A01:java.lang.ref.WeakReference
        // field-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener->A00:com.facebook.ads.redexgen.X.0m
        // field-ref: com.facebook.ads.internal.action.UserReturnTracker$UserReturnListener->A00:com.facebook.ads.redexgen.X.0m
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.0m.A05():void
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
