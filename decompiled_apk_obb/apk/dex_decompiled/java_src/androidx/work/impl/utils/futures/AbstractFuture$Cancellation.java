package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$Cancellation {
    static final androidx.work.impl.utils.futures.AbstractFuture$Cancellation CAUSELESS_CANCELLED;
    static final androidx.work.impl.utils.futures.AbstractFuture$Cancellation CAUSELESS_INTERRUPTED;
    final java.lang.Throwable cause;
    final boolean wasInterrupted;

    static <clinit>():void {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->GENERATE_CANCELLATION_CAUSES:boolean
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_CANCELLED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_INTERRUPTED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_CANCELLED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->CAUSELESS_INTERRUPTED:androidx.work.impl.utils.futures.AbstractFuture$Cancellation
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Cancellation.<init>(boolean, java.lang.Throwable):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Cancellation.<init>(boolean, java.lang.Throwable):void
    }
    <init>(boolean, java.lang.Throwable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->wasInterrupted:boolean
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Cancellation->cause:java.lang.Throwable
        // invoke: java.lang.Object.<init>():void
    }
}
