package androidx.lifecycle;
// SourceFile: FullLifecycleObserverAdapter.java from classes.dex
class FullLifecycleObserverAdapter implements androidx.lifecycle.LifecycleEventObserver {
    private final androidx.lifecycle.FullLifecycleObserver mFullLifecycleObserver;
    private final androidx.lifecycle.LifecycleEventObserver mLifecycleEventObserver;

    <init>(androidx.lifecycle.FullLifecycleObserver, androidx.lifecycle.LifecycleEventObserver):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mLifecycleEventObserver:androidx.lifecycle.LifecycleEventObserver
        // invoke: java.lang.Object.<init>():void
    }
    public onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void {
        // registers=5, insnsUnits=82, instructions=32, tries=0
        // const-string: "ON_ANY must not been send by anybody"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter$1->$SwitchMap$androidx$lifecycle$Lifecycle$Event:int[]
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mFullLifecycleObserver:androidx.lifecycle.FullLifecycleObserver
        // field-ref: androidx.lifecycle.FullLifecycleObserverAdapter->mLifecycleEventObserver:androidx.lifecycle.LifecycleEventObserver
        // invoke: androidx.lifecycle.Lifecycle$Event.ordinal():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.FullLifecycleObserver.onDestroy(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.FullLifecycleObserver.onStop(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.FullLifecycleObserver.onPause(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.FullLifecycleObserver.onResume(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.FullLifecycleObserver.onStart(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.FullLifecycleObserver.onCreate(androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.LifecycleEventObserver.onStateChanged(androidx.lifecycle.LifecycleOwner, androidx.lifecycle.Lifecycle$Event):void
    }
}
