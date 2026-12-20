package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
final class SequencesKt___SequencesKt$filterIndexed$2 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    public static final kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2->INSTANCE:kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.collections.IndexedValue
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$2.invoke(kotlin.collections.IndexedValue):java.lang.Object
    }
    public final invoke(kotlin.collections.IndexedValue):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "it"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.IndexedValue.getValue():java.lang.Object
    }
}
