package kotlin;
// SourceFile: BigIntegers.kt from classes2.dex
class NumbersKt__BigIntegersKt extends kotlin.NumbersKt__BigDecimalsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.NumbersKt__BigDecimalsKt.<init>():void
    }
    private static final and(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.and(other)"
        // invoke: java.math.BigInteger.and(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final dec(java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$dec"
        // const-string: "this.subtract(BigInteger.ONE)"
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final div(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$div"
        // const-string: "this.divide(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.divide(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final inc(java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$inc"
        // const-string: "this.add(BigInteger.ONE)"
        // field-ref: java.math.BigInteger->ONE:java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final inv(java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.not()"
        // invoke: java.math.BigInteger.not():java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final minus(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minus"
        // const-string: "this.subtract(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.subtract(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final or(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.or(other)"
        // invoke: java.math.BigInteger.or(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final plus(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$plus"
        // const-string: "this.add(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.add(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final rem(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$rem"
        // const-string: "this.remainder(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.remainder(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final shl(java.math.BigInteger, int):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.shiftLeft(n)"
        // invoke: java.math.BigInteger.shiftLeft(int):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final shr(java.math.BigInteger, int):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.shiftRight(n)"
        // invoke: java.math.BigInteger.shiftRight(int):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final times(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$times"
        // const-string: "this.multiply(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.multiply(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toBigDecimal(java.math.BigInteger):java.math.BigDecimal {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(java.math.BigInteger):void
    }
    private static final toBigDecimal(java.math.BigInteger, int, java.math.MathContext):java.math.BigDecimal {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(java.math.BigInteger, int, java.math.MathContext):void
    }
    static toBigDecimal$default(java.math.BigInteger, int, java.math.MathContext, int, java.lang.Object):java.math.BigDecimal {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "MathContext.UNLIMITED"
        // type-ref: java.math.BigDecimal
        // field-ref: java.math.MathContext->UNLIMITED:java.math.MathContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.<init>(java.math.BigInteger, int, java.math.MathContext):void
    }
    private static final toBigInteger(int):java.math.BigInteger {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "BigInteger.valueOf(this.toLong())"
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toBigInteger(long):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "BigInteger.valueOf(this)"
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final unaryMinus(java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$unaryMinus"
        // const-string: "this.negate()"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigInteger.negate():java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final xor(java.math.BigInteger, java.math.BigInteger):java.math.BigInteger {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "this.xor(other)"
        // invoke: java.math.BigInteger.xor(java.math.BigInteger):java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
