package androidx.lifecycle;
// SourceFile: LiveData.java from classes.dex
class LiveData$LifecycleBoundObserver extends androidx.lifecycle.LiveData$ObserverWrapper implements androidx.lifecycle.LifecycleEventObserver {
    final androidx.lifecycle.LifecycleOwner mOwner;
    final androidx.lifecycle.LiveData this$0;

    <init>(androidx.lifecycle.LiveData, androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Observer):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->this$0:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mOwner:androidx.lifecycle.LifecycleOwner
        // invoke: androidx.lifecycle.LiveData$ObserverWrapper.<init>(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
    }
    detachObserver():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mOwner:androidx.lifecycle.LifecycleOwner
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
    }
    isAttachedTo(androidx.lifecycle.LifecycleOwner):boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mOwner:androidx.lifecycle.LifecycleOwner
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=4, insnsUnits=47, instructions=26, tries=0
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->this$0:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mObserver:androidx.lifecycle.Observer
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mOwner:androidx.lifecycle.LifecycleOwner
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LiveData.removeObserver(androidx.lifecycle.Observer):void
        // invoke: androidx.lifecycle.LiveData$LifecycleBoundObserver.shouldBeActive():boolean
        // invoke: androidx.lifecycle.LiveData$LifecycleBoundObserver.activeStateChanged(boolean):void
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
    }
    shouldBeActive():boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.lifecycle.LiveData$LifecycleBoundObserver->mOwner:androidx.lifecycle.LifecycleOwner
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
    }
}
