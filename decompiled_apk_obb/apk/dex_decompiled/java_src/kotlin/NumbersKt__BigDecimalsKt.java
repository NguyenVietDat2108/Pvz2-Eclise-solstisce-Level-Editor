package kotlin;
// SourceFile: BigDecimals.kt from classes2.dex
class NumbersKt__BigDecimalsKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static final dec(java.math.BigDecimal):java.math.BigDecimal {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$dec"
        // const-string: "this.subtract(BigDecimal.ONE)"
        // field-ref: java.math.BigDecimal->ONE:java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.subtract(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final div(java.math.BigDecimal, java.math.BigDecimal):java.math.BigDecimal {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$div"
        // const-string: "this.divide(other, RoundingMode.HALF_EVEN)"
        // field-ref: java.math.RoundingMode->HALF_EVEN:java.math.RoundingMode
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.divide(java.math.BigDecimal, java.math.RoundingMode):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final inc(java.math.BigDecimal):java.math.BigDecimal {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // const-string: "$this$inc"
        // const-string: "this.add(BigDecimal.ONE)"
        // field-ref: java.math.BigDecimal->ONE:java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final minus(java.math.BigDecimal, java.math.BigDecimal):java.math.BigDecimal {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$minus"
        // const-string: "this.subtract(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.subtract(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final plus(java.math.BigDecimal, java.math.BigDecimal):java.math.BigDecimal {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$plus"
        // const-string: "this.add(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.add(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final rem(java.math.BigDecimal, java.math.BigDecimal):java.math.BigDecimal {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$rem"
        // const-string: "this.remainder(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.remainder(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final times(java.math.BigDecimal, java.math.BigDecimal):java.math.BigDecimal {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$times"
        // const-string: "this.multiply(other)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.multiply(java.math.BigDecimal):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toBigDecimal(double):java.math.BigDecimal {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.lang.String.valueOf(double):java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
    }
    private static final toBigDecimal(double, java.math.MathContext):java.math.BigDecimal {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.lang.String.valueOf(double):java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String, java.math.MathContext):void
    }
    private static final toBigDecimal(float):java.math.BigDecimal {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
    }
    private static final toBigDecimal(float, java.math.MathContext):java.math.BigDecimal {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.math.BigDecimal.<init>(java.lang.String, java.math.MathContext):void
    }
    private static final toBigDecimal(int):java.math.BigDecimal {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "BigDecimal.valueOf(this.toLong())"
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toBigDecimal(int, java.math.MathContext):java.math.BigDecimal {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(int, java.math.MathContext):void
    }
    private static final toBigDecimal(long):java.math.BigDecimal {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "BigDecimal.valueOf(this)"
        // invoke: java.math.BigDecimal.valueOf(long):java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toBigDecimal(long, java.math.MathContext):java.math.BigDecimal {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(long, java.math.MathContext):void
    }
    private static final unaryMinus(java.math.BigDecimal):java.math.BigDecimal {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // const-string: "$this$unaryMinus"
        // const-string: "this.negate()"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.math.BigDecimal.negate():java.math.BigDecimal
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
