package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$SetFuture implements java.lang.Runnable {
    final com.google.common.util.concurrent.ListenableFuture future;
    final androidx.work.impl.utils.futures.AbstractFuture owner;

    <init>(androidx.work.impl.utils.futures.AbstractFuture, com.google.common.util.concurrent.ListenableFuture):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->owner:androidx.work.impl.utils.futures.AbstractFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->future:com.google.common.util.concurrent.ListenableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->owner:androidx.work.impl.utils.futures.AbstractFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->value:java.lang.Object
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->future:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture->ATOMIC_HELPER:androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->owner:androidx.work.impl.utils.futures.AbstractFuture
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$SetFuture->owner:androidx.work.impl.utils.futures.AbstractFuture
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.getFutureValue(com.google.common.util.concurrent.ListenableFuture):java.lang.Object
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$AtomicHelper.casValue(androidx.work.impl.utils.futures.AbstractFuture, java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.complete(androidx.work.impl.utils.futures.AbstractFuture):void
    }
}
