package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$minus$4 implements kotlin.sequences.Sequence {
    final kotlin.sequences.Sequence $elements;
    final kotlin.sequences.Sequence $this_minus;

    <init>(kotlin.sequences.Sequence, kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4->$this_minus:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4->$elements:kotlin.sequences.Sequence
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4$iterator$1
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4->$elements:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4->$this_minus:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$4->$this_minus:kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.toHashSet(kotlin.sequences.Sequence):java.util.HashSet
        // invoke: java.util.HashSet.isEmpty():boolean
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$4$iterator$1.<init>(java.util.HashSet):void
        // invoke: kotlin.sequences.SequencesKt.filterNot(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
