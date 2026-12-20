package kotlin.text;
// SourceFile: Strings.kt from classes2.dex
final class StringsKt__StringsKt$rangesDelimitedBy$2 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function2 {
    final java.util.List $delimitersList;
    final boolean $ignoreCase;

    <init>(java.util.List, boolean):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$2->$delimitersList:java.util.List
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$2->$ignoreCase:boolean
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$2.invoke(java.lang.CharSequence, int):kotlin.Pair
    }
    public final invoke(java.lang.CharSequence, int):kotlin.Pair {
        // registers=6, insnsUnits=43, instructions=23, tries=0
        // const-string: "$receiver"
        // type-ref: java.util.Collection
        // type-ref: java.lang.String
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$2->$delimitersList:java.util.List
        // field-ref: kotlin.text.StringsKt__StringsKt$rangesDelimitedBy$2->$ignoreCase:boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt__StringsKt.access$findAnyOf(java.lang.CharSequence, java.util.Collection, int, boolean, boolean):kotlin.Pair
        // invoke: kotlin.Pair.getFirst():java.lang.Object
        // invoke: kotlin.Pair.getSecond():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.TuplesKt.to(java.lang.Object, java.lang.Object):kotlin.Pair
    }
}
