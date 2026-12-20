package kotlin.time;
// SourceFile: formatToDecimals.kt from classes2.dex
public final class FormatToDecimalsKt {
    private static final java.lang.ThreadLocal[] precisionFormats;

    static <clinit>():void {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.ThreadLocal[]
        // type-ref: java.lang.ThreadLocal
        // field-ref: kotlin.time.FormatToDecimalsKt->precisionFormats:java.lang.ThreadLocal[]
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    private static final createFormatForDecimals(int):java.text.DecimalFormat {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "0"
        // type-ref: java.text.DecimalFormat
        // field-ref: java.math.RoundingMode->HALF_UP:java.math.RoundingMode
        // invoke: java.text.DecimalFormat.<init>(java.lang.String):void
        // invoke: java.text.DecimalFormat.setMinimumFractionDigits(int):void
        // invoke: java.text.DecimalFormat.setRoundingMode(java.math.RoundingMode):void
    }
    public static final formatToExactDecimals(double, int):java.lang.String {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // const-string: "format.format(value)"
        // type-ref: java.text.DecimalFormat
        // field-ref: kotlin.time.FormatToDecimalsKt->precisionFormats:java.lang.ThreadLocal[]
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: kotlin.time.FormatToDecimalsKt.createFormatForDecimals(int):java.text.DecimalFormat
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: kotlin.time.FormatToDecimalsKt.createFormatForDecimals(int):java.text.DecimalFormat
        // invoke: java.text.DecimalFormat.format(double):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final formatUpToDecimals(double, int):java.lang.String {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "createFormatForDecimals(… }\n        .format(value)"
        // invoke: kotlin.time.FormatToDecimalsKt.createFormatForDecimals(int):java.text.DecimalFormat
        // invoke: java.text.DecimalFormat.setMaximumFractionDigits(int):void
        // invoke: java.text.DecimalFormat.format(double):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
