package kotlin.sequences;
// SourceFile: SequencesJVM.kt from classes2.dex
public final class ConstrainedOnceSequence implements kotlin.sequences.Sequence {
    private final java.util.concurrent.atomic.AtomicReference sequenceRef;

    public <init>(kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "sequence"
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: kotlin.sequences.ConstrainedOnceSequence->sequenceRef:java.util.concurrent.atomic.AtomicReference
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "This sequence can be consumed only once."
        // type-ref: kotlin.sequences.Sequence
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.ConstrainedOnceSequence->sequenceRef:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
