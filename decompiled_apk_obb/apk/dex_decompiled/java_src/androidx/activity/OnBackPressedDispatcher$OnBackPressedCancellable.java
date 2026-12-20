package androidx.activity;
// SourceFile: OnBackPressedDispatcher.java from classes.dex
class OnBackPressedDispatcher$OnBackPressedCancellable implements androidx.activity.Cancellable {
    private final androidx.activity.OnBackPressedCallback mOnBackPressedCallback;
    final androidx.activity.OnBackPressedDispatcher this$0;

    <init>(androidx.activity.OnBackPressedDispatcher, androidx.activity.OnBackPressedCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable->this$0:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // invoke: java.lang.Object.<init>():void
    }
    public cancel():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable->this$0:androidx.activity.OnBackPressedDispatcher
        // field-ref: androidx.activity.OnBackPressedDispatcher->mOnBackPressedCallbacks:java.util.ArrayDeque
        // field-ref: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // field-ref: androidx.activity.OnBackPressedDispatcher$OnBackPressedCancellable->mOnBackPressedCallback:androidx.activity.OnBackPressedCallback
        // invoke: java.util.ArrayDeque.remove(java.lang.Object):boolean
        // invoke: androidx.activity.OnBackPressedCallback.removeCancellable(androidx.activity.Cancellable):void
    }
}
