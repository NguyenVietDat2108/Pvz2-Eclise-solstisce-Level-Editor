package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
public final class SequencesKt___SequencesKt$groupingBy$1 implements kotlin.collections.Grouping {
    final kotlin.jvm.functions.Function1 $keySelector;
    final kotlin.sequences.Sequence $this_groupingBy;

    public <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1->$this_groupingBy:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1->$keySelector:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public keyOf(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1->$keySelector:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public sourceIterator():java.util.Iterator {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$groupingBy$1->$this_groupingBy:kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
