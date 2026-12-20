package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$sorted$1 implements kotlin.sequences.Sequence {
    final kotlin.sequences.Sequence $this_sorted;

    <init>(kotlin.sequences.Sequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$sorted$1->$this_sorted:kotlin.sequences.Sequence
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$sorted$1->$this_sorted:kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt.toMutableList(kotlin.sequences.Sequence):java.util.List
        // invoke: kotlin.collections.CollectionsKt.sort(java.util.List):void
        // invoke: java.util.List.iterator():java.util.Iterator
    }
}
