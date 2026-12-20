package kotlin.text;
// SourceFile: _StringsJvm.kt from classes.dex
class StringsKt___StringsJvmKt extends kotlin.text.StringsKt__StringsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__StringsKt.<init>():void
    }
    private static final elementAt(java.lang.CharSequence, int):char {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.CharSequence.charAt(int):char
    }
    private static final sumOfBigDecimal(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.math.BigDecimal {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final sumOfBigInteger(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.math.BigInteger {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // const-string: "this.add(other)"
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toSortedSet(java.lang.CharSequence):java.util.SortedSet {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "$this$toSortedSet"
        // type-ref: java.util.TreeSet
        // type-ref: java.util.Collection
        // type-ref: java.util.SortedSet
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.TreeSet.<init>():void
        // invoke: kotlin.text.StringsKt.toCollection(java.lang.CharSequence, java.util.Collection):java.util.Collection
    }
}
