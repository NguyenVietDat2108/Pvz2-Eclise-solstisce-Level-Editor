package androidx.fragment.app;
// SourceFile: FragmentManager.java from classes.dex
class FragmentManager$LifecycleAwareResultListener implements androidx.fragment.app.FragmentResultListener {
    private final androidx.lifecycle.Lifecycle mLifecycle;
    private final androidx.fragment.app.FragmentResultListener mListener;
    private final androidx.lifecycle.LifecycleEventObserver mObserver;

    <init>(androidx.lifecycle.Lifecycle, androidx.fragment.app.FragmentResultListener, androidx.lifecycle.LifecycleEventObserver):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mListener:androidx.fragment.app.FragmentResultListener
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mObserver:androidx.lifecycle.LifecycleEventObserver
        // invoke: java.lang.Object.<init>():void
    }
    public isAtLeast(androidx.lifecycle.Lifecycle$State):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mLifecycle:androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.Lifecycle.getCurrentState():androidx.lifecycle.Lifecycle$State
        // invoke: androidx.lifecycle.Lifecycle$State.isAtLeast(androidx.lifecycle.Lifecycle$State):boolean
    }
    public onFragmentResult(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mListener:androidx.fragment.app.FragmentResultListener
        // invoke: androidx.fragment.app.FragmentResultListener.onFragmentResult(java.lang.String, android.os.Bundle):void
    }
    public removeObserver():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.fragment.app.FragmentManager$LifecycleAwareResultListener->mObserver:androidx.lifecycle.LifecycleEventObserver
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
    }
}
