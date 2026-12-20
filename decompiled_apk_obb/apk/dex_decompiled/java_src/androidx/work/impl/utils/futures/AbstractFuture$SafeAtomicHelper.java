package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$SafeAtomicHelper extends androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper {
    final java.util.concurrent.atomic.AtomicReferenceFieldUpdater listenersUpdater;
    final java.util.concurrent.atomic.AtomicReferenceFieldUpdater valueUpdater;
    final java.util.concurrent.atomic.AtomicReferenceFieldUpdater waiterNextUpdater;
    final java.util.concurrent.atomic.AtomicReferenceFieldUpdater waiterThreadUpdater;
    final java.util.concurrent.atomic.AtomicReferenceFieldUpdater waitersUpdater;

    <init>(java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicReferenceFieldUpdater):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->waiterThreadUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->waiterNextUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->waitersUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->listenersUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->valueUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.<init>(androidx.work.impl.utils.futures.AbstractFuture$1):void
    }
    casListeners(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Listener, androidx.work.impl.utils.futures.AbstractFuture$Listener):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->listenersUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
    }
    casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->valueUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
    }
    casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->waitersUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
    }
    putNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->waiterNextUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.lazySet(java.lang.Object, java.lang.Object):void
    }
    putThread(androidx.work.impl.utils.futures.AbstractFuture$Waiter, java.lang.Thread):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SafeAtomicHelper->waiterThreadUpdater:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.lazySet(java.lang.Object, java.lang.Object):void
    }
}
