package kotlin.text;
// SourceFile: Strings.kt from classes2.dex
final class StringsKt__StringsKt$rangesDelimitedBy$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function2 {
    final char[] $delimiters;
    final boolean $ignoreCase;

    <init>(char[], boolean):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$1->$delimiters:char[]
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$1->$ignoreCase:boolean
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$1.invoke(java.lang.CharSequence, int):kotlin.Pair
    }
    public final invoke(java.lang.CharSequence, int):kotlin.Pair {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // const-string: "$receiver"
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$1->$delimiters:char[]
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$1->$ignoreCase:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.indexOfAny(java.lang.CharSequence, char[], int, boolean):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
    }
}
