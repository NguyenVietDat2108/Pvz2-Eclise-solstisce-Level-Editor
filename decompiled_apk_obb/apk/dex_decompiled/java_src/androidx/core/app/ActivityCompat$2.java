package androidx.core.app;
// SourceFile: ActivityCompat.java from classes.dex
class ActivityCompat$2 implements java.lang.Runnable {
    final android.app.Activity val$activity;

    <init>(android.app.Activity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityCompat$2->val$activity:android.app.Activity
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.core.app.ActivityCompat$2->val$activity:android.app.Activity
        // field-ref: androidx.core.app.ActivityCompat$2->val$activity:android.app.Activity
        // field-ref: androidx.core.app.ActivityCompat$2->val$activity:android.app.Activity
        // invoke: android.app.Activity.isFinishing():boolean
        // invoke: androidx.core.app.ActivityRecreator.recreate(android.app.Activity):boolean
        // invoke: android.app.Activity.recreate():void
    }
}
