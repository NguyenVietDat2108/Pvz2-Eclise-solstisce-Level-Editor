package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class FlatteningSequence implements kotlin.sequences.Sequence {
    private final kotlin.jvm.functions.Function1 iterator;
    private final kotlin.sequences.Sequence sequence;
    private final kotlin.jvm.functions.Function1 transformer;

    public <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "sequence"
        // const-string: "transformer"
        // const-string: "iterator"
        // field-ref: kotlin.sequences.FlatteningSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.FlatteningSequence->transformer:kotlin.jvm.functions.Function1
        // field-ref: kotlin.sequences.FlatteningSequence->iterator:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getIterator$p(kotlin.sequences.FlatteningSequence):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence->iterator:kotlin.jvm.functions.Function1
    }
    public static final access$getSequence$p(kotlin.sequences.FlatteningSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence->sequence:kotlin.sequences.Sequence
    }
    public static final access$getTransformer$p(kotlin.sequences.FlatteningSequence):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.FlatteningSequence->transformer:kotlin.jvm.functions.Function1
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.FlatteningSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.FlatteningSequence$iterator$1.<init>(kotlin.sequences.FlatteningSequence):void
    }
}
