package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
final class SequencesKt___SequencesKt$flatMapIndexed$2 extends kotlin.jvm.internal.FunctionReferenceImpl implements kotlin.jvm.functions.Function1 {
    public static final kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2.<init>():void
    }
    <init>():void {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // const-string: "iterator"
        // const-string: "iterator()Ljava/util/Iterator;"
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.FunctionReferenceImpl.<init>(int, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$flatMapIndexed$2.invoke(kotlin.sequences.Sequence):java.util.Iterator
    }
    public final invoke(kotlin.sequences.Sequence):java.util.Iterator {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "p1"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
