package androidx.core.app;
// SourceFile: ActivityRecreator.java from classes.dex
final class ActivityRecreator$LifecycleCheckCallbacks implements android.app.Application$ActivityLifecycleCallbacks {
    java.lang.Object currentlyRecreatingToken;
    private android.app.Activity mActivity;
    private boolean mDestroyed;
    private final int mRecreatingHashCode;
    private boolean mStarted;
    private boolean mStopQueued;

    <init>(android.app.Activity):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mStarted:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mDestroyed:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mStopQueued:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mActivity:android.app.Activity
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mRecreatingHashCode:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.hashCode():int
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mActivity:android.app.Activity
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mActivity:android.app.Activity
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mDestroyed:boolean
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mDestroyed:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mStopQueued:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mStarted:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->currentlyRecreatingToken:java.lang.Object
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mRecreatingHashCode:int
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mStopQueued:boolean
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->currentlyRecreatingToken:java.lang.Object
        // invoke: androidx.core.app.ActivityRecreator.queueOnStopIfNecessary(java.lang.Object, int, android.app.Activity):boolean
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mActivity:android.app.Activity
        // field-ref: androidx.core.app.ActivityRecreator$LifecycleCheckCallbacks->mStarted:boolean
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
