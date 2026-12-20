package androidx.core.app;
// SourceFile: ActivityRecreator.java from classes.dex
class ActivityRecreator$2 implements java.lang.Runnable {
    final android.app.Application val$application;
    final androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks val$callbacks;

    <init>(android.app.Application, androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$2->val$application:android.app.Application
        // field-ref: androidx.core.app.ActivityRecreator$2->val$callbacks:androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$2->val$application:android.app.Application
        // field-ref: androidx.core.app.ActivityRecreator$2->val$callbacks:androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
}
