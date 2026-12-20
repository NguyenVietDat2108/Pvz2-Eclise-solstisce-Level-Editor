package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
final class SequencesKt___SequencesKt$filterIndexed$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final kotlin.jvm.functions.Function2 $predicate;

    <init>(kotlin.jvm.functions.Function2):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$1->$predicate:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.collections.IndexedValue
        // invoke: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$1.invoke(kotlin.collections.IndexedValue):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final invoke(kotlin.collections.IndexedValue):boolean {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "it"
        // type-ref: java.lang.Boolean
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$filterIndexed$1->$predicate:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.IndexedValue.getIndex():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.collections.IndexedValue.getValue():java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
