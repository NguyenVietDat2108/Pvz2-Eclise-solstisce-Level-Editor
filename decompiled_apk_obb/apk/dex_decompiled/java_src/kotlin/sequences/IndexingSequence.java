package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class IndexingSequence implements kotlin.sequences.Sequence {
    private final kotlin.sequences.Sequence sequence;

    public <init>(kotlin.sequences.Sequence):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "sequence"
        // field-ref: kotlin.sequences.IndexingSequence->sequence:kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getSequence$p(kotlin.sequences.IndexingSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.IndexingSequence->sequence:kotlin.sequences.Sequence
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.IndexingSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.IndexingSequence$iterator$1.<init>(kotlin.sequences.IndexingSequence):void
    }
}
