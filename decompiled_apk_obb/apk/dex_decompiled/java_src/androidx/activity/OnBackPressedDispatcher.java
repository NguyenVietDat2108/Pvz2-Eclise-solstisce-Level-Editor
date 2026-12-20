package androidx.activity;
// SourceFile: OnBackPressedDispatcher.java from classes.dex
public final class OnBackPressedDispatcher {
    private final java.lang.Runnable mFallbackOnBackPressed;
    final java.util.ArrayDeque mOnBackPressedCallbacks;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.activity.OnBackPressedDispatcher.<init>(java.lang.Runnable):void
    }
    public <init>(java.lang.Runnable):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayDeque
        // field-ref: androidx.activity.OnBackPressedDispatcher->mOnBackPressedCallbacks:java.util.ArrayDeque
        // field-ref: androidx.activity.OnBackPressedDispatcher->mFallbackOnBackPressed:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    public addCallback(androidx.activity.OnBackPressedCallback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.activity.OnBackPressedDispatcher.addCancellableCallback(androidx.activity.OnBackPressedCallback):androidx.activity.Cancellable
    }
    public addCallback(androidx.lifecycle.LifecycleOwner, androidx.activity.OnBackPressedCallback):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.activity.OnBackPressedDispatcher$LifecycleOnBackPressedCancellable.<init>(androidx.activity.OnBackPressedDispatcher, androidx.lifecycle.Lifecycle, androidx.activity.OnBackPressedCallback):void
        // invoke: androidx.activity.OnBackPressedCallback.addCancellable(androidx.activity.Cancellable):void
    }
    addCancellableCallback(androidx.activity.OnBackPressedCallback):androidx.activity.Cancellable {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable
        // field-ref: androidx.activity.OnBackPressedDispatcher->mOnBackPressedCallbacks:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable.<init>(androidx.activity.OnBackPressedDispatcher, androidx.activity.OnBackPressedCallback):void
        // invoke: androidx.activity.OnBackPressedCallback.addCancellable(androidx.activity.Cancellable):void
    }
    public hasEnabledCallbacks():boolean {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: androidx.activity.OnBackPressedCallback
        // field-ref: androidx.activity.OnBackPressedDispatcher->mOnBackPressedCallbacks:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.descendingIterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.activity.OnBackPressedCallback.isEnabled():boolean
    }
    public onBackPressed():void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: androidx.activity.OnBackPressedCallback
        // field-ref: androidx.activity.OnBackPressedDispatcher->mOnBackPressedCallbacks:java.util.ArrayDeque
        // field-ref: androidx.activity.OnBackPressedDispatcher->mFallbackOnBackPressed:java.lang.Runnable
        // invoke: java.util.ArrayDeque.descendingIterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.activity.OnBackPressedCallback.isEnabled():boolean
        // invoke: androidx.activity.OnBackPressedCallback.handleOnBackPressed():void
        // invoke: java.lang.Runnable.run():void
    }
}
