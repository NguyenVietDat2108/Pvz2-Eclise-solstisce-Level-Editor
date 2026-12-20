package kotlin.text;
// SourceFile: _Strings.kt from classes2.dex
public final class StringsKt___StringsKt$groupingBy$1 implements kotlin.collections.Grouping {
    final kotlin.jvm.functions.Function1 $keySelector;
    final java.lang.CharSequence $this_groupingBy;

    public <init>(java.lang.CharSequence, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.text.StringsKt___StringsKt$groupingBy$1->$this_groupingBy:java.lang.CharSequence
        // field-ref: kotlin.text.StringsKt___StringsKt$groupingBy$1->$keySelector:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public keyOf(char):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.StringsKt___StringsKt$groupingBy$1->$keySelector:kotlin.jvm.functions.Function1
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    public keyOf(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Character
        // invoke: java.lang.Character.charValue():char
        // invoke: kotlin.text.StringsKt___StringsKt$groupingBy$1.keyOf(char):java.lang.Object
    }
    public sourceIterator():java.util.Iterator {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Iterator
        // field-ref: kotlin.text.StringsKt___StringsKt$groupingBy$1->$this_groupingBy:java.lang.CharSequence
        // invoke: kotlin.text.StringsKt.iterator(java.lang.CharSequence):kotlin.collections.CharIterator
    }
}
