package androidx.core.provider;
// SourceFile: SelfDestructiveThread.java from classes.dex
class SelfDestructiveThread$3 implements java.lang.Runnable {
    final androidx.core.provider.SelfDestructiveThread this$0;
    final java.util.concurrent.Callable val$callable;
    final java.util.concurrent.locks.Condition val$cond;
    final java.util.concurrent.atomic.AtomicReference val$holder;
    final java.util.concurrent.locks.ReentrantLock val$lock;
    final java.util.concurrent.atomic.AtomicBoolean val$running;

    <init>(androidx.core.provider.SelfDestructiveThread, java.util.concurrent.atomic.AtomicReference, java.util.concurrent.Callable, java.util.concurrent.locks.ReentrantLock, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.locks.Condition):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->this$0:androidx.core.provider.SelfDestructiveThread
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$holder:java.util.concurrent.atomic.AtomicReference
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$callable:java.util.concurrent.Callable
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$lock:java.util.concurrent.locks.ReentrantLock
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$running:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$cond:java.util.concurrent.locks.Condition
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=40, instructions=19, tries=2
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$holder:java.util.concurrent.atomic.AtomicReference
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$callable:java.util.concurrent.Callable
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$lock:java.util.concurrent.locks.ReentrantLock
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$running:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$cond:java.util.concurrent.locks.Condition
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$lock:java.util.concurrent.locks.ReentrantLock
        // field-ref: androidx.core.provider.SelfDestructiveThread$3->val$lock:java.util.concurrent.locks.ReentrantLock
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.locks.ReentrantLock.lock():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.locks.Condition.signal():void
        // invoke: java.util.concurrent.locks.ReentrantLock.unlock():void
        // invoke: java.util.concurrent.locks.ReentrantLock.unlock():void
    }
}
