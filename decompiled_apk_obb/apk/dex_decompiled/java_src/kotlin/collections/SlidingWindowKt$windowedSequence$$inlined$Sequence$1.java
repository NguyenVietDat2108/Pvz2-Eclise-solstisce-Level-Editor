package kotlin.collections;
// SourceFile: Sequences.kt from classes2.dex
public final class SlidingWindowKt$windowedSequence$$inlined$Sequence$1 implements kotlin.sequences.Sequence {
    final boolean $partialWindows$inlined;
    final boolean $reuseBuffer$inlined;
    final int $size$inlined;
    final int $step$inlined;
    final kotlin.sequences.Sequence $this_windowedSequence$inlined;

    public <init>(kotlin.sequences.Sequence, int, int, boolean, boolean):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$this_windowedSequence$inlined:kotlin.sequences.Sequence
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$size$inlined:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$step$inlined:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$partialWindows$inlined:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$reuseBuffer$inlined:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public iterator():java.util.Iterator {
        // registers=6, insnsUnits=19, instructions=10, tries=0
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$this_windowedSequence$inlined:kotlin.sequences.Sequence
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$size$inlined:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$step$inlined:int
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$partialWindows$inlined:boolean
        // field-ref: kotlin.collections.SlidingWindowKt$windowedSequence$$inlined$Sequence$1->$reuseBuffer$inlined:boolean
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
        // invoke: kotlin.collections.SlidingWindowKt.windowedIterator(java.util.Iterator, int, int, boolean, boolean):java.util.Iterator
    }
}
