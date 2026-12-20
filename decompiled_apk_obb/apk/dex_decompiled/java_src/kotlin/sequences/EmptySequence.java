package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
final class EmptySequence implements kotlin.sequences.Sequence, kotlin.sequences.DropTakeSequence {
    public static final kotlin.sequences.EmptySequence INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.EmptySequence
        // field-ref: kotlin.sequences.EmptySequence->INSTANCE:kotlin.sequences.EmptySequence
        // invoke: kotlin.sequences.EmptySequence.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public drop(int):kotlin.sequences.EmptySequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.EmptySequence->INSTANCE:kotlin.sequences.EmptySequence
    }
    public drop(int):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.EmptySequence.drop(int):kotlin.sequences.EmptySequence
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.EmptyIterator->INSTANCE:kotlin.collections.EmptyIterator
    }
    public take(int):kotlin.sequences.EmptySequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.EmptySequence->INSTANCE:kotlin.sequences.EmptySequence
    }
    public take(int):kotlin.sequences.Sequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.EmptySequence.take(int):kotlin.sequences.EmptySequence
    }
}
