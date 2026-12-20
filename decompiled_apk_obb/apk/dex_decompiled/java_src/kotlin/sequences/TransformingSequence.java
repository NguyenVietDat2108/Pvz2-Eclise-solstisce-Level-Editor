package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
public final class TransformingSequence implements kotlin.sequences.Sequence {
    private final kotlin.sequences.Sequence sequence;
    private final kotlin.jvm.functions.Function1 transformer;

    public <init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "sequence"
        // const-string: "transformer"
        // field-ref: kotlin.sequences.TransformingSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.TransformingSequence->transformer:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getSequence$p(kotlin.sequences.TransformingSequence):kotlin.sequences.Sequence {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TransformingSequence->sequence:kotlin.sequences.Sequence
    }
    public static final access$getTransformer$p(kotlin.sequences.TransformingSequence):kotlin.jvm.functions.Function1 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.sequences.TransformingSequence->transformer:kotlin.jvm.functions.Function1
    }
    public final flatten$kotlin_stdlib(kotlin.jvm.functions.Function1):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // const-string: "iterator"
        // type-ref: kotlin.sequences.FlatteningSequence
        // type-ref: kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.TransformingSequence->sequence:kotlin.sequences.Sequence
        // field-ref: kotlin.sequences.TransformingSequence->transformer:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.FlatteningSequence.<init>(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function1):void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.TransformingSequence$iterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.sequences.TransformingSequence$iterator$1.<init>(kotlin.sequences.TransformingSequence):void
    }
}
