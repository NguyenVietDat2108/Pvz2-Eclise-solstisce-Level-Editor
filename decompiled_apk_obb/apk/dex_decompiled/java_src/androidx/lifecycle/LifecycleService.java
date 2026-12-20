package androidx.lifecycle;
// SourceFile: LifecycleService.java from classes.dex
public class LifecycleService extends android.app.Service implements androidx.lifecycle.LifecycleOwner {
    private final androidx.lifecycle.ServiceLifecycleDispatcher mDispatcher;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.lifecycle.ServiceLifecycleDispatcher
        // field-ref: androidx.lifecycle.LifecycleService->mDispatcher:androidx.lifecycle.ServiceLifecycleDispatcher
        // invoke: android.app.Service.<init>():void
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.<init>(androidx.lifecycle.LifecycleOwner):void
    }
    public getLifecycle():androidx.lifecycle.Lifecycle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.lifecycle.LifecycleService->mDispatcher:androidx.lifecycle.ServiceLifecycleDispatcher
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.getLifecycle():androidx.lifecycle.Lifecycle
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.lifecycle.LifecycleService->mDispatcher:androidx.lifecycle.ServiceLifecycleDispatcher
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.onServicePreSuperOnBind():void
    }
    public onCreate():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.lifecycle.LifecycleService->mDispatcher:androidx.lifecycle.ServiceLifecycleDispatcher
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.onServicePreSuperOnCreate():void
        // invoke: android.app.Service.onCreate():void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.lifecycle.LifecycleService->mDispatcher:androidx.lifecycle.ServiceLifecycleDispatcher
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.onServicePreSuperOnDestroy():void
        // invoke: android.app.Service.onDestroy():void
    }
    public onStart(android.content.Intent, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.lifecycle.LifecycleService->mDispatcher:androidx.lifecycle.ServiceLifecycleDispatcher
        // invoke: androidx.lifecycle.ServiceLifecycleDispatcher.onServicePreSuperOnStart():void
        // invoke: android.app.Service.onStart(android.content.Intent, int):void
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.app.Service.onStartCommand(android.content.Intent, int, int):int
    }
}
