package androidx.lifecycle;
// SourceFile: ReportFragment.java from classes.dex
public class ReportFragment extends android.app.Fragment {
    private static final java.lang.String REPORT_FRAGMENT_TAG;
    private androidx.lifecycle.ReportFragment$ActivityInitializationListener mProcessListener;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Fragment.<init>():void
    }
    static dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistryOwner
        // type-ref: androidx.lifecycle.LifecycleRegistryOwner
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: androidx.lifecycle.LifecycleOwner
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.lifecycle.LifecycleRegistryOwner.getLifecycle():androidx.lifecycle.LifecycleRegistry
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.LifecycleOwner.getLifecycle():androidx.lifecycle.Lifecycle
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
    }
    private dispatch(androidx.lifecycle.Lifecycle$Event):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.lifecycle.ReportFragment.getActivity():android.app.Activity
        // invoke: androidx.lifecycle.ReportFragment.dispatch(android.app.Activity, androidx.lifecycle.Lifecycle$Event):void
    }
    private dispatchCreate(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.lifecycle.ReportFragment$ActivityInitializationListener.onCreate():void
    }
    private dispatchResume(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.lifecycle.ReportFragment$ActivityInitializationListener.onResume():void
    }
    private dispatchStart(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.lifecycle.ReportFragment$ActivityInitializationListener.onStart():void
    }
    static get(android.app.Activity):androidx.lifecycle.ReportFragment {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "androidx.lifecycle.LifecycleDispatcher.report_fragment_tag"
        // type-ref: androidx.lifecycle.ReportFragment
        // invoke: android.app.Activity.getFragmentManager():android.app.FragmentManager
        // invoke: android.app.FragmentManager.findFragmentByTag(java.lang.String):android.app.Fragment
    }
    public static injectIfNeededIn(android.app.Activity):void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "androidx.lifecycle.LifecycleDispatcher.report_fragment_tag"
        // type-ref: androidx.lifecycle.ReportFragment
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.lifecycle.ReportFragment$LifecycleCallbacks.registerIn(android.app.Activity):void
        // invoke: android.app.Activity.getFragmentManager():android.app.FragmentManager
        // invoke: android.app.FragmentManager.findFragmentByTag(java.lang.String):android.app.Fragment
        // invoke: android.app.FragmentManager.beginTransaction():android.app.FragmentTransaction
        // invoke: androidx.lifecycle.ReportFragment.<init>():void
        // invoke: android.app.FragmentTransaction.add(android.app.Fragment, java.lang.String):android.app.FragmentTransaction
        // invoke: android.app.FragmentTransaction.commit():int
        // invoke: android.app.FragmentManager.executePendingTransactions():boolean
    }
    public onActivityCreated(android.os.Bundle):void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.lifecycle.ReportFragment->mProcessListener:androidx.lifecycle.ReportFragment$ActivityInitializationListener
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // invoke: android.app.Fragment.onActivityCreated(android.os.Bundle):void
        // invoke: androidx.lifecycle.ReportFragment.dispatchCreate(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void
        // invoke: androidx.lifecycle.ReportFragment.dispatch(androidx.lifecycle.Lifecycle$Event):void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.ReportFragment->mProcessListener:androidx.lifecycle.ReportFragment$ActivityInitializationListener
        // invoke: android.app.Fragment.onDestroy():void
        // invoke: androidx.lifecycle.ReportFragment.dispatch(androidx.lifecycle.Lifecycle$Event):void
    }
    public onPause():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_PAUSE:androidx.lifecycle.Lifecycle$Event
        // invoke: android.app.Fragment.onPause():void
        // invoke: androidx.lifecycle.ReportFragment.dispatch(androidx.lifecycle.Lifecycle$Event):void
    }
    public onResume():void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.lifecycle.ReportFragment->mProcessListener:androidx.lifecycle.ReportFragment$ActivityInitializationListener
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_RESUME:androidx.lifecycle.Lifecycle$Event
        // invoke: android.app.Fragment.onResume():void
        // invoke: androidx.lifecycle.ReportFragment.dispatchResume(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void
        // invoke: androidx.lifecycle.ReportFragment.dispatch(androidx.lifecycle.Lifecycle$Event):void
    }
    public onStart():void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.lifecycle.ReportFragment->mProcessListener:androidx.lifecycle.ReportFragment$ActivityInitializationListener
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // invoke: android.app.Fragment.onStart():void
        // invoke: androidx.lifecycle.ReportFragment.dispatchStart(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void
        // invoke: androidx.lifecycle.ReportFragment.dispatch(androidx.lifecycle.Lifecycle$Event):void
    }
    public onStop():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // invoke: android.app.Fragment.onStop():void
        // invoke: androidx.lifecycle.ReportFragment.dispatch(androidx.lifecycle.Lifecycle$Event):void
    }
    setProcessListener(androidx.lifecycle.ReportFragment$ActivityInitializationListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.ReportFragment->mProcessListener:androidx.lifecycle.ReportFragment$ActivityInitializationListener
    }
}
