package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$Listener {
    static final androidx.work.impl.utils.futures.AbstractFuture$Listener TOMBSTONE;
    final java.util.concurrent.Executor executor;
    androidx.work.impl.utils.futures.AbstractFuture$Listener next;
    final java.lang.Runnable task;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->TOMBSTONE:androidx.work.impl.utils.futures.AbstractFuture$Listener
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Listener.<init>(java.lang.Runnable, java.util.concurrent.Executor):void
    }
    <init>(java.lang.Runnable, java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->task:java.lang.Runnable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Listener->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
}
