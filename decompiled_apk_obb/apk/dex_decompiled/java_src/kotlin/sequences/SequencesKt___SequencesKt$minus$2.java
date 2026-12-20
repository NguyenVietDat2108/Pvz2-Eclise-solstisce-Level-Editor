package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$minus$2 implements kotlin.sequences.Sequence {
    final java.lang.Object[] $elements;
    final kotlin.sequences.Sequence $this_minus;

    <init>(kotlin.sequences.Sequence, java.lang.Object[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$2->$this_minus:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$2->$elements:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$2$iterator$1
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$2->$elements:java.lang.Object[]
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$2->$this_minus:kotlin.sequences.Sequence
        // invoke: kotlin.collections.ArraysKt.toHashSet(java.lang.Object[]):java.util.HashSet
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$2$iterator$1.<init>(java.util.HashSet):void
        // invoke: kotlin.sequences.SequencesKt.filterNot(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
