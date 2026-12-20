package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$Waiter {
    static final androidx.work.impl.utils.futures.AbstractFuture$Waiter TOMBSTONE;
    androidx.work.impl.utils.futures.AbstractFuture$Waiter next;
    java.lang.Thread thread;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Waiter.<init>(boolean):void
    }
    <init>():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.putThread(androidx.work.impl.utils.futures.AbstractFuture$Waiter, java.lang.Thread):void
    }
    <init>(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    setNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.putNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):void
    }
    unpark():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->thread:java.lang.Thread
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->thread:java.lang.Thread
        // invoke: java.util.concurrent.locks.LockSupport.unpark(java.lang.Thread):void
    }
}
