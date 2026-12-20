package androidx.work.impl.utils.futures;
// SourceFile: AbstractFuture.java from classes.dex
final class AbstractFuture$Failure {
    static final androidx.work.impl.utils.futures.AbstractFuture$Failure FALLBACK_INSTANCE;
    final java.lang.Throwable exception;

    static <clinit>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "Failure occurred while trying to finish a future."
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure
        // type-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure$1
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure->FALLBACK_INSTANCE:androidx.work.impl.utils.futures.AbstractFuture$Failure
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure$1.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture$Failure.<init>(java.lang.Throwable):void
    }
    <init>(java.lang.Throwable):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.Throwable
        // field-ref: androidx.work.impl.utils.futures.AbstractFuture$Failure->exception:java.lang.Throwable
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.utils.futures.AbstractFuture.checkNotNull(java.lang.Object):java.lang.Object
    }
}
