package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$minus$3 implements kotlin.sequences.Sequence {
    final java.lang.Iterable $elements;
    final kotlin.sequences.Sequence $this_minus;

    <init>(kotlin.sequences.Sequence, java.lang.Iterable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3->$this_minus:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3->$elements:java.lang.Iterable
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3$iterator$1
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3->$elements:java.lang.Iterable
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3->$this_minus:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$minus$3->$this_minus:kotlin.sequences.Sequence
        // invoke: kotlin.collections.CollectionsKt.convertToSetForSetOperation(java.lang.Iterable):java.util.Collection
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$minus$3$iterator$1.<init>(java.util.Collection):void
        // invoke: kotlin.sequences.SequencesKt.filterNot(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
