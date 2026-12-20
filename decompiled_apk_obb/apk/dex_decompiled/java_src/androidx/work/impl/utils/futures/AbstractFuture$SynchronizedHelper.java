package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$SynchronizedHelper extends androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper {
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.<init>(androidx.work.impl.utils.futures.AbstractFuture$1):void
    }
    casListeners(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Listener, androidx.work.impl.utils.futures.AbstractFuture$Listener):boolean {
        // registers=5, insnsUnits=16, instructions=13, tries=1
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->listeners:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->listeners:androidx.work.impl.utils.futures.AbstractFuture$Listener
    }
    casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=16, instructions=13, tries=1
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
    }
    casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean {
        // registers=5, insnsUnits=16, instructions=13, tries=1
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->waiters:androidx.work.impl.utils.futures.AbstractFuture$Waiter
    }
    putNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->next:androidx.work.impl.utils.futures.AbstractFuture$Waiter
    }
    putThread(androidx.work.impl.utils.futures.AbstractFuture$Waiter, java.lang.Thread):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Waiter->thread:java.lang.Thread
    }
}
