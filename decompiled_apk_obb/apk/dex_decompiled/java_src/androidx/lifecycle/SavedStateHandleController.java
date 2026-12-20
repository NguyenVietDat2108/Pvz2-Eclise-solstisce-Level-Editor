package androidx.lifecycle;
// SourceFile: SavedStateHandleController.java from classes.dex
final class SavedStateHandleController implements androidx.lifecycle.LifecycleEventObserver {
    static final java.lang.String TAG_SAVED_STATE_HANDLE_CONTROLLER;
    private final androidx.lifecycle.SavedStateHandle mHandle;
    private boolean mIsAttached;
    private final java.lang.String mKey;

    <init>(java.lang.String, androidx.lifecycle.SavedStateHandle):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandleController->mIsAttached:boolean
        // field-ref: androidx.lifecycle.SavedStateHandleController->mKey:java.lang.String
        // field-ref: androidx.lifecycle.SavedStateHandleController->mHandle:androidx.lifecycle.SavedStateHandle
        // invoke: java.lang.Object.<init>():void
    }
    static attachHandleIfNeeded(androidx.lifecycle.ViewModel, androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "androidx.lifecycle.savedstate.vm.tag"
        // type-ref: androidx.lifecycle.SavedStateHandleController
        // invoke: androidx.lifecycle.ViewModel.getTag(java.lang.String):java.lang.Object
        // invoke: androidx.lifecycle.SavedStateHandleController.isAttached():boolean
        // invoke: androidx.lifecycle.SavedStateHandleController.attachToLifecycle(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
        // invoke: androidx.lifecycle.SavedStateHandleController.tryToAddRecreator(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
    }
    static create(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle, java.lang.String, android.os.Bundle):androidx.lifecycle.SavedStateHandleController {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // type-ref: androidx.lifecycle.SavedStateHandleController
        // invoke: androidx.savedstate.SavedStateRegistry.consumeRestoredStateForKey(java.lang.String):android.os.Bundle
        // invoke: androidx.lifecycle.SavedStateHandle.createHandle(android.os.Bundle, android.os.Bundle):androidx.lifecycle.SavedStateHandle
        // invoke: androidx.lifecycle.SavedStateHandleController.<init>(java.lang.String, androidx.lifecycle.SavedStateHandle):void
        // invoke: androidx.lifecycle.SavedStateHandleController.attachToLifecycle(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
        // invoke: androidx.lifecycle.SavedStateHandleController.tryToAddRecreator(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void
    }
    private static tryToAddRecreator(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: androidx.lifecycle.SavedStateHandleController$1
        // type-ref: androidx.lifecycle.SavedStateHandleController$OnRecreation
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
        // invoke: androidx.lifecycle.SavedStateHandleController$1.<init>(androidx.lifecycle.Lifecycle, androidx.savedstate.SavedStateRegistry):void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.savedstate.SavedStateRegistry.runOnNextRecreation(java.lang.Class):void
    }
    attachToLifecycle(androidx.savedstate.SavedStateRegistry, androidx.lifecycle.Lifecycle):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "Already attached to lifecycleOwner"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.lifecycle.SavedStateHandleController->mIsAttached:boolean
        // field-ref: androidx.lifecycle.SavedStateHandleController->mIsAttached:boolean
        // field-ref: androidx.lifecycle.SavedStateHandleController->mKey:java.lang.String
        // field-ref: androidx.lifecycle.SavedStateHandleController->mHandle:androidx.lifecycle.SavedStateHandle
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.lifecycle.SavedStateHandle.savedStateProvider():androidx.savedstate.SavedStateRegistry$SavedStateProvider
        // invoke: androidx.savedstate.SavedStateRegistry.registerSavedStateProvider(java.lang.String, androidx.savedstate.SavedStateRegistry$SavedStateProvider):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    getHandle():androidx.lifecycle.SavedStateHandle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandleController->mHandle:androidx.lifecycle.SavedStateHandle
    }
    isAttached():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.SavedStateHandleController->mIsAttached:boolean
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.SavedStateHandleController->mIsAttached:boolean
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
    }
}
