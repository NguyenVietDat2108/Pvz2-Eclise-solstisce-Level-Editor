package androidx.lifecycle;
// SourceFile: Lifecycle.java from classes.dex
public abstract class Lifecycle {
    java.util.concurrent.atomic.AtomicReference mInternalScopeRef;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: androidx.lifecycle.Lifecycle->mInternalScopeRef:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public abstract addObserver(androidx.lifecycle.LifecycleObserver):void {
    }
    public abstract getCurrentState():androidx.lifecycle.Lifecycle$State {
    }
    public abstract removeObserver(androidx.lifecycle.LifecycleObserver):void {
    }
}
