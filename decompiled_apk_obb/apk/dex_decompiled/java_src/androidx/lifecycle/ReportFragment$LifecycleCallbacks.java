package androidx.lifecycle;
// SourceFile: ReportFragment.java from classes.dex
class ReportFragment$LifecycleCallbacks implements android.app.Application$ActivityLifecycleCallbacks {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static registerIn(android.app.Activity):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: androidx.lifecycle.ReportFragment$LifecycleCallbacks
        // invoke: androidx.lifecycle.ReportFragment$LifecycleCallbacks.<init>():void
        // invoke: android.app.Activity.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPostCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    public onActivityPostResumed(android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    public onActivityPostStarted(android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    public onActivityPreDestroyed(android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    public onActivityPrePaused(android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    public onActivityPreStopped(android.app.Activity):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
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
