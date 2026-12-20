package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
abstract class AbstractFuture$AtomicHelper {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.work.impl.utils.futures.AbstractFuture$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.<init>():void
    }
    abstract casListeners(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Listener, androidx.work.impl.utils.futures.AbstractFuture$Listener):boolean {
    }
    abstract casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean {
    }
    abstract casWaiters(androidx.work.impl.utils.futures.AbstractFuture, androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):boolean {
    }
    abstract putNext(androidx.work.impl.utils.futures.AbstractFuture$Waiter, androidx.work.impl.utils.futures.AbstractFuture$Waiter):void {
    }
    abstract putThread(androidx.work.impl.utils.futures.AbstractFuture$Waiter, java.lang.Thread):void {
    }
}
