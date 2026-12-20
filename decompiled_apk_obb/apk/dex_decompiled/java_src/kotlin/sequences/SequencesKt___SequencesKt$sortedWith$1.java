package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$sortedWith$1 implements kotlin.sequences.Sequence {
    final java.util.Comparator $comparator;
    final kotlin.sequences.Sequence $this_sortedWith;

    <init>(kotlin.sequences.Sequence, java.util.Comparator):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$sortedWith$1->$this_sortedWith:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$sortedWith$1->$comparator:java.util.Comparator
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$sortedWith$1->$this_sortedWith:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$sortedWith$1->$comparator:java.util.Comparator
        // invoke: kotlin.sequences.SequencesKt.toMutableList(kotlin.sequences.Sequence):java.util.List
        // invoke: kotlin.collections.CollectionsKt.sortWith(java.util.List, java.util.Comparator):void
        // invoke: java.util.List.iterator():java.util.Iterator
    }
}
