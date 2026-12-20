package kotlin.text;
// SourceFile: Strings.kt from classes2.dex
public final class StringsKt__StringsKt$iterator$1 extends kotlin.collections.CharIterator {
    final java.lang.CharSequence $this_iterator;
    private int index;

    <init>(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.text.StringsKt__StringsKt$iterator$1->$this_iterator:java.lang.CharSequence
        // invoke: kotlin.collections.CharIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: kotlin.text.StringsKt__StringsKt$iterator$1->index:int
        // field-ref: kotlin.text.StringsKt__StringsKt$iterator$1->$this_iterator:java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
    }
    public nextChar():char {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: kotlin.text.StringsKt__StringsKt$iterator$1->$this_iterator:java.lang.CharSequence
        // field-ref: kotlin.text.StringsKt__StringsKt$iterator$1->index:int
        // field-ref: kotlin.text.StringsKt__StringsKt$iterator$1->index:int
        // invoke: java.lang.CharSequence.charAt(int):char
    }
}
