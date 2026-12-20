package androidx.lifecycle;
// SourceFile: ServiceLifecycleDispatcher.java from classes.dex
public class ServiceLifecycleDispatcher {
    private final android.os.Handler mHandler;
    private androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable mLastDispatchRunnable;
    private final androidx.lifecycle.LifecycleRegistry mRegistry;

    public <init>(androidx.lifecycle.LifecycleOwner):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: androidx.lifecycle.LifecycleRegistry
        // type-ref: android.os.Handler
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.lifecycle.LifecycleRegistry.<init>(androidx.lifecycle.LifecycleOwner):void
        // invoke: android.os.Handler.<init>():void
    }
    private postDispatchRunnable(androidx.lifecycle.Lifecycle$Event):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mLastDispatchRunnable:androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mRegistry:androidx.lifecycle.LifecycleRegistry
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mLastDispatchRunnable:androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mHandler:android.os.Handler
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable.run():void
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher$DispatchRunnable.<init>(androidx.lifecycle.LifecycleRegistry, androidx.lifecycle.Lifecycle$Event):void
        // invoke: android.os.Handler.postAtFrontOfQueue(java.lang.Runnable):boolean
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.ServiceLifecycleDispatcher->mRegistry:androidx.lifecycle.LifecycleRegistry
    }
    public onServicePreSuperOnBind():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.postDispatchRunnable(androidx.lifecycle.Lifecycle$Event):void
    }
    public onServicePreSuperOnCreate():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_CREATE:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.postDispatchRunnable(androidx.lifecycle.Lifecycle$Event):void
    }
    public onServicePreSuperOnDestroy():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_STOP:androidx.lifecycle.Lifecycle$Event
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_DESTROY:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.postDispatchRunnable(androidx.lifecycle.Lifecycle$Event):void
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.postDispatchRunnable(androidx.lifecycle.Lifecycle$Event):void
    }
    public onServicePreSuperOnStart():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.Lifecycle$Event->ON_START:androidx.lifecycle.Lifecycle$Event
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.postDispatchRunnable(androidx.lifecycle.Lifecycle$Event):void
    }
}
