package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gi$a implements android.app.Application$ActivityLifecycleCallbacks {
    final com.google.obf.gi a;

    protected <init>(com.google.obf.gi):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // invoke: java.lang.Object.<init>():void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // invoke: com.google.obf.gi.a(com.google.obf.gi):android.app.Activity
        // invoke: com.google.obf.gi.a(com.google.obf.gi, android.app.Activity):android.app.Activity
        // invoke: com.google.obf.gi.d(com.google.obf.gi):android.app.Application
        // invoke: com.google.obf.gi.e(com.google.obf.gi):com.google.obf.gi$a
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=7, insnsUnits=56, instructions=27, tries=0
        // const-string: ""
        // const-string: "inactive"
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.hi$b->activityMonitor:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->appStateChanged:com.google.obf.hi$c
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // invoke: com.google.obf.gi.a(com.google.obf.gi):android.app.Activity
        // invoke: com.google.obf.gi.a(com.google.obf.gi):android.app.Activity
        // invoke: com.google.obf.gi.a(com.google.obf.gi, android.app.Activity):android.app.Activity
        // invoke: com.google.obf.gi.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a
        // invoke: com.google.obf.gi.c(com.google.obf.gi):com.google.obf.hj
        // invoke: com.google.obf.gi.b(com.google.obf.gi):java.lang.String
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=7, insnsUnits=43, instructions=21, tries=0
        // const-string: ""
        // const-string: "active"
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // field-ref: com.google.obf.hi$b->activityMonitor:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->appStateChanged:com.google.obf.hi$c
        // field-ref: com.google.obf.gi$a->a:com.google.obf.gi
        // invoke: com.google.obf.gi.a(com.google.obf.gi):android.app.Activity
        // invoke: com.google.obf.gi.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):com.google.ads.interactivemedia.v3.impl.data.a
        // invoke: com.google.obf.gi.c(com.google.obf.gi):com.google.obf.hj
        // invoke: com.google.obf.gi.b(com.google.obf.gi):java.lang.String
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
