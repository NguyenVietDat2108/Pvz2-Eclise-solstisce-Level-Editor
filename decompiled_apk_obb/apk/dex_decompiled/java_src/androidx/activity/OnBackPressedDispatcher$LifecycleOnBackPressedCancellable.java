package androidx.activity;
// SourceFile: OnBackPressedDispatcher.java from classes.dex
class OnBackPressedDispatcher$LifecycleOnBackPressedCancellable implements androidx.lifecycle.LifecycleEventObserver, androidx.activity.Cancellable {
    private androidx.activity.Cancellable mCurrentCancellable;
    private final androidx.lifecycle.Lifecycle mLifecycle;
    private final androidx.activity.OnBackPressedCallback mOnBackPressedCallback;
    final androidx.activity.OnBackPressedDispatcher this$0;

    <init>(androidx.activity.OnBackPressedDispatcher, androidx.lifecycle.Lifecycle, androidx.activity.OnBackPressedCallback):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->this$0:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
    }
    public cancel():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mCurrentCancellable:androidx.activity.Cancellable
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mCurrentCancellable:androidx.activity.Cancellable
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: androidx.activity.OnBackPressedCallback.removeCancellable(androidx.activity.Cancellable):void
        // invoke: androidx.activity.Cancellable.cancel():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->this$0:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mCurrentCancellable:androidx.activity.Cancellable
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable->mCurrentCancellable:androidx.activity.Cancellable
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.activity.OnBackPressedDispatcher.addCancellableCallback(androidx.activity.OnBackPressedCallback):androidx.activity.Cancellable
        // invoke: androidx.activity.Cancellable.cancel():void
        // invoke: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable.cancel():void
    }
}
