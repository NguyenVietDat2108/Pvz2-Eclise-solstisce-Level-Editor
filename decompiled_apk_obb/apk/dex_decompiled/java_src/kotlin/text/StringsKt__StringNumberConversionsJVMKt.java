package kotlin.text;
// SourceFile: StringNumberConversionsJVM.kt from classes.dex
class StringsKt__StringNumberConversionsJVMKt extends kotlin.text.StringsKt__StringBuilderKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.text.StringsKt__StringBuilderKt.<init>():void
    }
    private static final screenFloatValue$StringsKt__StringNumberConversionsJVMKt(java.lang.String, kotlin.jvm.functions.Function1):java.lang.Object {
        // registers=5, insnsUnits=18, instructions=11, tries=1
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.text.ScreenFloatValueRegEx->value:kotlin.text.Regex
        // invoke: kotlin.text.Regex.matches(java.lang.CharSequence):boolean
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final toBigDecimal(java.lang.String):java.math.BigDecimal {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
    }
    private static final toBigDecimal(java.lang.String, java.math.MathContext):java.math.BigDecimal {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigDecimal
        // invoke: java.math.BigDecimal.<init>(java.lang.String, java.math.MathContext):void
    }
    public static final toBigDecimalOrNull(java.lang.String):java.math.BigDecimal {
        // registers=4, insnsUnits=24, instructions=13, tries=1
        // const-string: "$this$toBigDecimalOrNull"
        // type-ref: java.lang.CharSequence
        // type-ref: java.math.BigDecimal
        // field-ref: kotlin.text.ScreenFloatValueRegEx->value:kotlin.text.Regex
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.matches(java.lang.CharSequence):boolean
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
    }
    public static final toBigDecimalOrNull(java.lang.String, java.math.MathContext):java.math.BigDecimal {
        // registers=5, insnsUnits=29, instructions=15, tries=1
        // const-string: "$this$toBigDecimalOrNull"
        // const-string: "mathContext"
        // type-ref: java.lang.CharSequence
        // type-ref: java.math.BigDecimal
        // field-ref: kotlin.text.ScreenFloatValueRegEx->value:kotlin.text.Regex
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.matches(java.lang.CharSequence):boolean
        // invoke: java.math.BigDecimal.<init>(java.lang.String, java.math.MathContext):void
    }
    private static final toBigInteger(java.lang.String):java.math.BigInteger {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.math.BigInteger
        // invoke: java.math.BigInteger.<init>(java.lang.String):void
    }
    private static final toBigInteger(java.lang.String, int):java.math.BigInteger {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.math.BigInteger
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.math.BigInteger.<init>(java.lang.String, int):void
    }
    public static final toBigIntegerOrNull(java.lang.String):java.math.BigInteger {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "$this$toBigIntegerOrNull"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.toBigIntegerOrNull(java.lang.String, int):java.math.BigInteger
    }
    public static final toBigIntegerOrNull(java.lang.String, int):java.math.BigInteger {
        // registers=8, insnsUnits=66, instructions=36, tries=0
        // const-string: "$this$toBigIntegerOrNull"
        // type-ref: java.math.BigInteger
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.CharsKt.digitOf(char, int):int
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.math.BigInteger.<init>(java.lang.String, int):void
    }
    private static final toBoolean(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
    }
    private static final toBooleanNullable(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
    }
    private static final toByte(java.lang.String):byte {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Byte.parseByte(java.lang.String):byte
    }
    private static final toByte(java.lang.String, int):byte {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Byte.parseByte(java.lang.String, int):byte
    }
    private static final toDouble(java.lang.String):double {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public static final toDoubleOrNull(java.lang.String):java.lang.Double {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // const-string: "$this$toDoubleOrNull"
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.text.ScreenFloatValueRegEx->value:kotlin.text.Regex
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.matches(java.lang.CharSequence):boolean
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    private static final toFloat(java.lang.String):float {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
    }
    public static final toFloatOrNull(java.lang.String):java.lang.Float {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // const-string: "$this$toFloatOrNull"
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.text.ScreenFloatValueRegEx->value:kotlin.text.Regex
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.matches(java.lang.CharSequence):boolean
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    private static final toInt(java.lang.String):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    private static final toInt(java.lang.String, int):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Integer.parseInt(java.lang.String, int):int
    }
    private static final toLong(java.lang.String):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private static final toLong(java.lang.String, int):long {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Long.parseLong(java.lang.String, int):long
    }
    private static final toShort(java.lang.String):short {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.Short.parseShort(java.lang.String):short
    }
    private static final toShort(java.lang.String, int):short {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Short.parseShort(java.lang.String, int):short
    }
    private static final toString(byte, int):java.lang.String {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "java.lang.Integer.toStri…(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toString(int, int):java.lang.String {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // const-string: "java.lang.Integer.toStri…(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toString(long, int):java.lang.String {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "java.lang.Long.toString(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Long.toString(long, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final toString(short, int):java.lang.String {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "java.lang.Integer.toStri…(this, checkRadix(radix))"
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: kotlin.text.CharsKt.checkRadix(int):int
        // invoke: java.lang.Integer.toString(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
