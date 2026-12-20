package kotlin.sequences;
// SourceFile: _Sequences.kt from classes2.dex
final class SequencesKt___SequencesKt$requireNoNulls$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final kotlin.sequences.Sequence $this_requireNoNulls;

    <init>(kotlin.sequences.Sequence):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$requireNoNulls$1->$this_requireNoNulls:kotlin.sequences.Sequence
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public final invoke(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "null element found in "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.sequences.SequencesKt___SequencesKt$requireNoNulls$1->$this_requireNoNulls:kotlin.sequences.Sequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
