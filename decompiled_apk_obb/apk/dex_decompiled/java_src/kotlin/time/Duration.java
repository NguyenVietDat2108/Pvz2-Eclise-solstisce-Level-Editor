package kotlin.time;
// SourceFile: Duration.kt from classes.dex
public final class Duration implements java.lang.Comparable {
    public static final kotlin.time.Duration$Companion Companion;
    private static final long INFINITE;
    private static final long NEG_INFINITE;
    private static final long ZERO;
    private final long rawValue;

    static <clinit>():void {
        // registers=2, insnsUnits=39, instructions=17, tries=0
        // type-ref: kotlin.time.Duration$Companion
        // field-ref: kotlin.time.Duration->Companion:kotlin.time.Duration$Companion
        // field-ref: kotlin.time.Duration->ZERO:long
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // invoke: kotlin.time.Duration$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: kotlin.time.Duration.constructor-impl(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillis(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillis(long):long
    }
    private <init>(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.time.Duration->rawValue:long
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getINFINITE$cp-UwyO8pc():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.Duration->INFINITE:long
    }
    public static final access$getNEG_INFINITE$cp-UwyO8pc():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
    }
    public static final access$getZERO$cp-UwyO8pc():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.Duration->ZERO:long
    }
    private static final addValuesMixedRanges-UwyO8pc(long, long, long):long {
        // registers=12, insnsUnits=59, instructions=26, tries=0
        // invoke: kotlin.time.DurationKt.access$nanosToMillis(long):long
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfNanos(long):long
        // invoke: kotlin.ranges.RangesKt.coerceIn(long, long, long):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillis(long):long
    }
    private static final appendFractional-impl(long, java.lang.StringBuilder, int, int, int, java.lang.String, boolean):void {
        // registers=10, insnsUnits=78, instructions=43, tries=0
        // const-string: "this.append(value, startIndex, endIndex)"
        // type-ref: java.lang.CharSequence
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: kotlin.text.StringsKt.padStart(java.lang.String, int, char):java.lang.String
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static final box-impl(long):kotlin.time.Duration {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.time.Duration
        // invoke: kotlin.time.Duration.<init>(long):void
    }
    public static compareTo-LRDsOJo(long, long):int {
        // registers=9, insnsUnits=32, instructions=20, tries=0
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
    }
    public static constructor-impl(long):long {
        // registers=9, insnsUnits=162, instructions=69, tries=0
        // const-string: " ns is out of nanoseconds range"
        // const-string: " ms is denormalized"
        // const-string: " ms is out of milliseconds range"
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // invoke: kotlin.time.Duration.isInNanos-impl(long):boolean
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static final div-LRDsOJo(long, long):double {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: java.lang.Comparable
        // type-ref: java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.getStorageUnit-impl(long):java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.getStorageUnit-impl(long):java.util.concurrent.TimeUnit
        // invoke: kotlin.comparisons.ComparisonsKt.maxOf(java.lang.Comparable, java.lang.Comparable):java.lang.Comparable
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static final div-UwyO8pc(long, double):long {
        // registers=8, insnsUnits=30, instructions=17, tries=0
        // invoke: kotlin.math.MathKt.roundToInt(double):int
        // invoke: kotlin.time.Duration.div-UwyO8pc(long, int):long
        // invoke: kotlin.time.Duration.getStorageUnit-impl(long):java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final div-UwyO8pc(long, int):long {
        // registers=11, insnsUnits=114, instructions=61, tries=0
        // const-string: "Dividing zero duration by zero yields an undefined result."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // invoke: kotlin.time.Duration.isPositive-impl(long):boolean
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.time.Duration.isInNanos-impl(long):boolean
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfNanos(long):long
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.math.MathKt.getSign(int):int
        // invoke: kotlin.time.Duration.times-UwyO8pc(long, int):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfNanos(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillis(long):long
    }
    public static equals-impl(long, java.lang.Object):boolean {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // type-ref: kotlin.time.Duration
        // type-ref: kotlin.time.Duration
        // invoke: kotlin.time.Duration.unbox-impl():long
    }
    public static final equals-impl0(long, long):boolean {
        // registers=5, insnsUnits=8, instructions=6, tries=0
    }
    public static final getAbsoluteValue-UwyO8pc(long):long {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
        // invoke: kotlin.time.Duration.unaryMinus-UwyO8pc(long):long
    }
    public static getHoursComponent$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getHoursComponent-impl(long):int {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.getInWholeHours-impl(long):long
    }
    public static getInDays$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInDays-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInHours$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInHours-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInMicroseconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInMicroseconds-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MICROSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInMilliseconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInMilliseconds-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInMinutes$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInMinutes-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInNanoseconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInNanoseconds-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInSeconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInSeconds-impl(long):double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
    }
    public static getInWholeDays$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeDays-impl(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
    }
    public static getInWholeHours$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeHours-impl(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
    }
    public static getInWholeMicroseconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeMicroseconds-impl(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MICROSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
    }
    public static getInWholeMilliseconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeMilliseconds-impl(long):long {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.isInMillis-impl(long):boolean
        // invoke: kotlin.time.Duration.isFinite-impl(long):boolean
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
    }
    public static getInWholeMinutes$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeMinutes-impl(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
    }
    public static getInWholeNanoseconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeNanoseconds-impl(long):long {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.isInNanos-impl(long):boolean
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
    }
    public static getInWholeSeconds$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getInWholeSeconds-impl(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
    }
    public static getMinutesComponent$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getMinutesComponent-impl(long):int {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.getInWholeMinutes-impl(long):long
    }
    public static getNanosecondsComponent$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getNanosecondsComponent-impl(long):int {
        // registers=4, insnsUnits=38, instructions=23, tries=0
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.isInMillis-impl(long):boolean
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
    }
    public static getSecondsComponent$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public static final getSecondsComponent-impl(long):int {
        // registers=4, insnsUnits=18, instructions=12, tries=0
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.getInWholeSeconds-impl(long):long
    }
    private static final getStorageUnit-impl(long):java.util.concurrent.TimeUnit {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.isInNanos-impl(long):boolean
    }
    private static final getUnitDiscriminator-impl(long):int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
    }
    private static final getValue-impl(long):long {
        // registers=3, insnsUnits=3, instructions=3, tries=0
    }
    public static hashCode-impl(long):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
    }
    public static final isFinite-impl(long):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
    }
    private static final isInMillis-impl(long):boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=0
    }
    private static final isInNanos-impl(long):boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=0
    }
    public static final isInfinite-impl(long):boolean {
        // registers=5, insnsUnits=17, instructions=11, tries=0
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
    }
    public static final isNegative-impl(long):boolean {
        // registers=5, insnsUnits=10, instructions=7, tries=0
    }
    public static final isPositive-impl(long):boolean {
        // registers=5, insnsUnits=10, instructions=7, tries=0
    }
    public static final minus-LRDsOJo(long, long):long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.time.Duration.unaryMinus-UwyO8pc(long):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
    }
    public static final plus-LRDsOJo(long, long):long {
        // registers=11, insnsUnits=105, instructions=59, tries=0
        // const-string: "Summing infinite durations of different signs yields an undefined result."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.isFinite-impl(long):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.isInNanos-impl(long):boolean
        // invoke: kotlin.time.DurationKt.access$durationOfNanosNormalized(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillisNormalized(long):long
        // invoke: kotlin.time.Duration.isInMillis-impl(long):boolean
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.addValuesMixedRanges-UwyO8pc(long, long, long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.addValuesMixedRanges-UwyO8pc(long, long, long):long
    }
    public static final times-UwyO8pc(long, double):long {
        // registers=8, insnsUnits=29, instructions=16, tries=0
        // invoke: kotlin.math.MathKt.roundToInt(double):int
        // invoke: kotlin.time.Duration.times-UwyO8pc(long, int):long
        // invoke: kotlin.time.Duration.getStorageUnit-impl(long):java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final times-UwyO8pc(long, int):long {
        // registers=16, insnsUnits=193, instructions=98, tries=0
        // const-string: "Multiplying infinite duration by zero yields an undefined result."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.ranges.LongRange
        // type-ref: kotlin.ranges.ClosedRange
        // type-ref: kotlin.ranges.LongRange
        // type-ref: kotlin.ranges.ClosedRange
        // field-ref: kotlin.time.Duration->ZERO:long
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: kotlin.time.Duration.unaryMinus-UwyO8pc(long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.isInNanos-impl(long):boolean
        // invoke: kotlin.time.DurationKt.access$durationOfNanos(long):long
        // invoke: kotlin.time.DurationKt.access$durationOfNanosNormalized(long):long
        // invoke: kotlin.time.DurationKt.access$nanosToMillis(long):long
        // invoke: kotlin.time.DurationKt.access$millisToNanos(long):long
        // invoke: kotlin.time.DurationKt.access$nanosToMillis(long):long
        // invoke: kotlin.ranges.LongRange.<init>(long, long):void
        // invoke: kotlin.ranges.RangesKt.coerceIn(long, kotlin.ranges.ClosedRange):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillis(long):long
        // invoke: kotlin.math.MathKt.getSign(long):int
        // invoke: kotlin.math.MathKt.getSign(int):int
        // invoke: kotlin.ranges.LongRange.<init>(long, long):void
        // invoke: kotlin.ranges.RangesKt.coerceIn(long, kotlin.ranges.ClosedRange):long
        // invoke: kotlin.time.DurationKt.access$durationOfMillis(long):long
        // invoke: kotlin.math.MathKt.getSign(long):int
        // invoke: kotlin.math.MathKt.getSign(int):int
    }
    public static final toComponents-impl(long, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.getInWholeSeconds-impl(long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: kotlin.time.Duration.getNanosecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final toComponents-impl(long, kotlin.jvm.functions.Function3):java.lang.Object {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // const-string: "action"
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.toInt-impl(long, java.util.concurrent.TimeUnit):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getSecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getNanosecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final toComponents-impl(long, kotlin.jvm.functions.Function4):java.lang.Object {
        // registers=6, insnsUnits=44, instructions=22, tries=0
        // const-string: "action"
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.toInt-impl(long, java.util.concurrent.TimeUnit):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getMinutesComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getSecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getNanosecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function4.invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final toComponents-impl(long, kotlin.jvm.functions.Function5):java.lang.Object {
        // registers=10, insnsUnits=53, instructions=27, tries=0
        // const-string: "action"
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.toInt-impl(long, java.util.concurrent.TimeUnit):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getHoursComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getMinutesComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getSecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.time.Duration.getNanosecondsComponent-impl(long):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function5.invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final toDouble-impl(long, java.util.concurrent.TimeUnit):double {
        // registers=6, insnsUnits=37, instructions=20, tries=0
        // const-string: "unit"
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getStorageUnit-impl(long):java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnit(double, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):double
    }
    public static final toInt-impl(long, java.util.concurrent.TimeUnit):int {
        // registers=10, insnsUnits=22, instructions=12, tries=0
        // const-string: "unit"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.toLong-impl(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.ranges.RangesKt.coerceIn(long, long, long):long
    }
    public static final toIsoString-impl(long):java.lang.String {
        // registers=13, insnsUnits=130, instructions=66, tries=0
        // const-string: "PT"
        // const-string: "S"
        // const-string: "StringBuilder().apply(builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.getAbsoluteValue-UwyO8pc(long):long
        // invoke: kotlin.time.Duration.toInt-impl(long, java.util.concurrent.TimeUnit):int
        // invoke: kotlin.time.Duration.getMinutesComponent-impl(long):int
        // invoke: kotlin.time.Duration.getSecondsComponent-impl(long):int
        // invoke: kotlin.time.Duration.getNanosecondsComponent-impl(long):int
        // invoke: kotlin.time.Duration.getInWholeHours-impl(long):long
        // invoke: kotlin.time.Duration.isInfinite-impl(long):boolean
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.appendFractional-impl(long, java.lang.StringBuilder, int, int, int, java.lang.String, boolean):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toLong-impl(long, java.util.concurrent.TimeUnit):long {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // const-string: "unit"
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.Duration.getStorageUnit-impl(long):java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnit(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long
    }
    public static final toLongMilliseconds-impl(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.Duration.getInWholeMilliseconds-impl(long):long
    }
    public static final toLongNanoseconds-impl(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.Duration.getInWholeNanoseconds-impl(long):long
    }
    public static toString-impl(long):java.lang.String {
        // registers=16, insnsUnits=258, instructions=136, tries=0
        // const-string: "0s"
        // const-string: "Infinity"
        // const-string: "-Infinity"
        // const-string: "ms"
        // const-string: "us"
        // const-string: "ns"
        // const-string: "s"
        // const-string: "StringBuilder().apply(builderAction).toString()"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.time.Duration->INFINITE:long
        // field-ref: kotlin.time.Duration->NEG_INFINITE:long
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.Duration.isNegative-impl(long):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.getAbsoluteValue-UwyO8pc(long):long
        // invoke: kotlin.time.Duration.toInt-impl(long, java.util.concurrent.TimeUnit):int
        // invoke: kotlin.time.Duration.getHoursComponent-impl(long):int
        // invoke: kotlin.time.Duration.getMinutesComponent-impl(long):int
        // invoke: kotlin.time.Duration.getSecondsComponent-impl(long):int
        // invoke: kotlin.time.Duration.getNanosecondsComponent-impl(long):int
        // invoke: kotlin.time.Duration.getInWholeDays-impl(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.appendFractional-impl(long, java.lang.StringBuilder, int, int, int, java.lang.String, boolean):void
        // invoke: kotlin.time.Duration.appendFractional-impl(long, java.lang.StringBuilder, int, int, int, java.lang.String, boolean):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.time.Duration.appendFractional-impl(long, java.lang.StringBuilder, int, int, int, java.lang.String, boolean):void
        // invoke: java.lang.StringBuilder.insert(int, char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public static final toString-impl(long, java.util.concurrent.TimeUnit, int):java.lang.String {
        // registers=6, insnsUnits=86, instructions=42, tries=0
        // const-string: "unit"
        // const-string: "decimals must be not negative, but was "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.Duration.toDouble-impl(long, java.util.concurrent.TimeUnit):double
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.String.valueOf(double):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: kotlin.time.FormatToDecimalsKt.formatToExactDecimals(double, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.time.DurationUnitKt.shortName(java.util.concurrent.TimeUnit):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static toString-impl$default(long, java.util.concurrent.TimeUnit, int, int, java.lang.Object):java.lang.String {
        // registers=6, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.time.Duration.toString-impl(long, java.util.concurrent.TimeUnit, int):java.lang.String
    }
    public static final unaryMinus-UwyO8pc(long):long {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: kotlin.time.Duration.getValue-impl(long):long
        // invoke: kotlin.time.DurationKt.access$durationOf(long, int):long
    }
    public compareTo(java.lang.Object):int {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.time.Duration
        // invoke: kotlin.time.Duration.unbox-impl():long
        // invoke: kotlin.time.Duration.compareTo-LRDsOJo(long):int
    }
    public compareTo-LRDsOJo(long):int {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.time.Duration->rawValue:long
        // invoke: kotlin.time.Duration.compareTo-LRDsOJo(long, long):int
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.time.Duration->rawValue:long
        // invoke: kotlin.time.Duration.equals-impl(long, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.time.Duration->rawValue:long
        // invoke: kotlin.time.Duration.hashCode-impl(long):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.time.Duration->rawValue:long
        // invoke: kotlin.time.Duration.toString-impl(long):java.lang.String
    }
    public final unbox-impl():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.time.Duration->rawValue:long
    }
}
