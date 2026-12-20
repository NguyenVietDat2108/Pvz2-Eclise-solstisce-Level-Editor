package kotlin.sequences;
// SourceFile: Sequences.kt from classes2.dex
final class SequencesKt__SequencesKt$flatten$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    public static final kotlin.sequences.SequencesKt__SequencesKt$flatten$1 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.SequencesKt__SequencesKt$flatten$1
        // field-ref: kotlin.sequences.SequencesKt__SequencesKt$flatten$1->INSTANCE:kotlin.sequences.SequencesKt__SequencesKt$flatten$1
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$flatten$1.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.sequences.Sequence
        // invoke: kotlin.sequences.SequencesKt__SequencesKt$flatten$1.invoke(kotlin.sequences.Sequence):java.util.Iterator
    }
    public final invoke(kotlin.sequences.Sequence):java.util.Iterator {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "it"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
