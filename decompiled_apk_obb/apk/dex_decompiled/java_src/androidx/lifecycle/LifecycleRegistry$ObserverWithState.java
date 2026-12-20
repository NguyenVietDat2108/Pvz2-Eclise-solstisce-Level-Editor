package androidx.lifecycle;
// SourceFile: LifecycleRegistry.java from classes.dex
class LifecycleRegistry$ObserverWithState {
    androidx.lifecycle.LifecycleEventObserver mLifecycleObserver;
    androidx.lifecycle.Lifecycle$State mState;

    <init>(androidx.lifecycle.LifecycleObserver, androidx.lifecycle.Lifecycle$State):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mLifecycleObserver:androidx.lifecycle.LifecycleEventObserver
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.lifecycle.Lifecycling.lifecycleEventObserver(java.lang.Object):androidx.lifecycle.LifecycleEventObserver
    }
    dispatchEvent(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mLifecycleObserver:androidx.lifecycle.LifecycleEventObserver
        // field-ref: androidx.lifecycle.LifecycleRegistry$ObserverWithState->mState:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$Event.getTargetState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleRegistry.min(androidx.lifecycle.Lifecycle$State, androidx.lifecycle.Lifecycle$State):androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleEventObserver.onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void
    }
}
