package androidx.lifecycle;
// SourceFile: CompositeGeneratedAdaptersObserver.java from classes.dex
class CompositeGeneratedAdaptersObserver implements androidx.lifecycle.LifecycleEventObserver {
    private final androidx.lifecycle.GeneratedAdapter[] mGeneratedAdapters;

    <init>(androidx.lifecycle.GeneratedAdapter[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.CompositeGeneratedAdaptersObserver->mGeneratedAdapters:androidx.lifecycle.GeneratedAdapter[]
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=9, insnsUnits=35, instructions=20, tries=0
        // type-ref: androidx.lifecycle.MethodCallsLogger
        // field-ref: androidx.lifecycle.CompositeGeneratedAdaptersObserver->mGeneratedAdapters:androidx.lifecycle.GeneratedAdapter[]
        // field-ref: androidx.lifecycle.CompositeGeneratedAdaptersObserver->mGeneratedAdapters:androidx.lifecycle.GeneratedAdapter[]
        // invoke: androidx.lifecycle.MethodCallsLogger.<init>():void
        // invoke: androidx.lifecycle.GeneratedAdapter.callMethods(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, boolean, androidx.lifecycle.MethodCallsLogger):void
        // invoke: androidx.lifecycle.GeneratedAdapter.callMethods(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event, boolean, androidx.lifecycle.MethodCallsLogger):void
    }
}
