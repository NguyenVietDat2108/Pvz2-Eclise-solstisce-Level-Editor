package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class DistinctSequence implements kotlin.sequences.Sequence {
    private final kotlin.jvm.functions.Function1 keySelector;
    private final kotlin.sequences.Sequence source;

    public <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "source"
        // const-string: "keySelector"
        // field-ref: kotlin.sequences.DistinctSequence->source:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.DistinctSequence->keySelector:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: kotlin.sequences.DistinctIterator
        // type-ref: java.util.Iterator
        // field-ref: kotlin.sequences.DistinctSequence->source:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.DistinctSequence->keySelector:kotlin.jvm.functions.Function1
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.sequences.DistinctIterator.<init>(java.util.Iterator, kotlin.jvm.functions.Function1):void
    }
}
