package androidx.lifecycle;
// SourceFile: ServiceLifecycleDispatcher.java from classes.dex
class ServiceLifecycleDispatcher$DispatchRunnable implements java.lang.Runnable {
    final androidx.lifecycle.Lifecycle$Event mEvent;
    private final androidx.lifecycle.LifecycleRegistry mRegistry;
    private boolean mWasExecuted;

    <init>(androidx.lifecycle.LifecycleRegistry, androidx.lifecycle.Lifecycle$Event):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mWasExecuted:boolean
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mEvent:androidx.lifecycle.Lifecycle$Event
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mWasExecuted:boolean
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mEvent:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable->mWasExecuted:boolean
        // invoke: androidx.lifecycle.LifecycleRegistry.handleLifecycleEvent(androidx.lifecycle.Lifecycle$Event):void
    }
}
