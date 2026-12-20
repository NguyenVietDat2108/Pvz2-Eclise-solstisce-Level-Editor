package com.ea.eadp.pushnotification.lifecycles;
// SourceFile: PushLifecycleCallbacks.java from classes.dex
public class PushLifecycleCallbacks implements android.app.Application$ActivityLifecycleCallbacks {
    public static final int LIFECYCLE_API_VERSION;
    public static boolean inForeground;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
}
