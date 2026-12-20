package kotlin.text;
// SourceFile: _Strings.kt from classes2.dex
final class StringsKt___StringsKt$windowedSequence$2 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final int $size;
    final java.lang.CharSequence $this_windowedSequence;
    final kotlin.jvm.functions.Function1 $transform;

    <init>(java.lang.CharSequence, int, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$this_windowedSequence:java.lang.CharSequence
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$size:int
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$transform:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public final invoke(int):java.lang.Object {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$size:int
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$this_windowedSequence:java.lang.CharSequence
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$this_windowedSequence:java.lang.CharSequence
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$transform:kotlin.jvm.functions.Function1
        // field-ref: kotlin.text.StringsKt___StringsKt$windowedSequence$2->$this_windowedSequence:java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.text.StringsKt___StringsKt$windowedSequence$2.invoke(int):java.lang.Object
    }
}
