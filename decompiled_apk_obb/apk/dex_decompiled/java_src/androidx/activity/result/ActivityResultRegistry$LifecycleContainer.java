package androidx.activity.result;
// SourceFile: ActivityResultRegistry.java from classes.dex
class ActivityResultRegistry$LifecycleContainer {
    final androidx.lifecycle.Lifecycle mLifecycle;
    private final java.util.ArrayList mObservers;

    <init>(androidx.lifecycle.Lifecycle):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mObservers:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    addObserver(androidx.lifecycle.LifecycleEventObserver):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mObservers:java.util.ArrayList
        // invoke: androidx.lifecycle.Lifecycle.addObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    clearObservers():void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.lifecycle.LifecycleEventObserver
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mObservers:java.util.ArrayList
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mLifecycle:androidx.lifecycle.Lifecycle
        // field-ref: androidx.activity.result.ActivityResultRegistry$LifecycleContainer->mObservers:java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.lifecycle.Lifecycle.removeObserver(androidx.lifecycle.LifecycleObserver):void
        // invoke: java.util.ArrayList.clear():void
    }
}
