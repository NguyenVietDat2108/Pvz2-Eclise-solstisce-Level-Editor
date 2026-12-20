package kotlin.time;
// SourceFile: Duration.kt from classes.dex
public final class DurationKt {
    public static final long MAX_MILLIS;
    public static final long MAX_NANOS;
    private static final long MAX_NANOS_IN_MILLIS;
    public static final int NANOS_IN_MILLIS;

    public static final access$durationOf(long, int):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.durationOf(long, int):long
    }
    public static final access$durationOfMillis(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.durationOfMillis(long):long
    }
    public static final access$durationOfMillisNormalized(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.durationOfMillisNormalized(long):long
    }
    public static final access$durationOfNanos(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.durationOfNanos(long):long
    }
    public static final access$durationOfNanosNormalized(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.durationOfNanosNormalized(long):long
    }
    public static final access$millisToNanos(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.millisToNanos(long):long
    }
    public static final access$nanosToMillis(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.nanosToMillis(long):long
    }
    public static final access$parseDuration(java.lang.String, boolean):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.parseDuration(java.lang.String, boolean):long
    }
    public static final access$skipWhile(java.lang.String, int, kotlin.jvm.functions.Function1):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.DurationKt.skipWhile(java.lang.String, int, kotlin.jvm.functions.Function1):int
    }
    private static final durationOf(long, int):long {
        // registers=5, insnsUnits=9, instructions=7, tries=0
        // invoke: kotlin.time.Duration.constructor-impl(long):long
    }
    private static final durationOfMillis(long):long {
        // registers=4, insnsUnits=10, instructions=7, tries=0
        // invoke: kotlin.time.Duration.constructor-impl(long):long
    }
    private static final durationOfMillisNormalized(long):long {
        // registers=8, insnsUnits=48, instructions=20, tries=0
        // invoke: kotlin.time.DurationKt.millisToNanos(long):long
        // invoke: kotlin.time.DurationKt.durationOfNanos(long):long
        // invoke: kotlin.ranges.RangesKt.coerceIn(long, long, long):long
        // invoke: kotlin.time.DurationKt.durationOfMillis(long):long
    }
    private static final durationOfNanos(long):long {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: kotlin.time.Duration.constructor-impl(long):long
    }
    private static final durationOfNanosNormalized(long):long {
        // registers=5, insnsUnits=33, instructions=15, tries=0
        // invoke: kotlin.time.DurationKt.durationOfNanos(long):long
        // invoke: kotlin.time.DurationKt.nanosToMillis(long):long
        // invoke: kotlin.time.DurationKt.durationOfMillis(long):long
    }
    public static final getDays(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getDays(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getDays(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getDays$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getDays$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getDays$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static final getHours(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getHours(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getHours(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->HOURS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getHours$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getHours$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getHours$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static final getMicroseconds(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MICROSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getMicroseconds(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MICROSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getMicroseconds(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MICROSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getMicroseconds$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getMicroseconds$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getMicroseconds$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static final getMilliseconds(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getMilliseconds(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getMilliseconds(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getMilliseconds$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getMilliseconds$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getMilliseconds$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static final getMinutes(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getMinutes(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getMinutes(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getMinutes$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getMinutes$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getMinutes$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static final getNanoseconds(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getNanoseconds(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getNanoseconds(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getNanoseconds$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getNanoseconds$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getNanoseconds$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static final getSeconds(double):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
    }
    public static final getSeconds(int):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(int, java.util.concurrent.TimeUnit):long
    }
    public static final getSeconds(long):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static getSeconds$annotations(double):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public static getSeconds$annotations(int):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public static getSeconds$annotations(long):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    private static final millisToNanos(long):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
    }
    private static final nanosToMillis(long):long {
        // registers=4, insnsUnits=6, instructions=4, tries=0
    }
    private static final parseDuration(java.lang.String, boolean):long {
        // registers=28, insnsUnits=779, instructions=427, tries=0
        // const-string: "No components"
        // const-string: "(this as java.lang.String).substring(startIndex)"
        // const-string: "Unexpected order of duration components"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "+-."
        // const-string: "Missing unit for value "
        // const-string: "Infinity"
        // const-string: "Fractional component must be last"
        // const-string: "The string is empty"
        // type-ref: java.lang.CharSequence
        // type-ref: java.util.concurrent.TimeUnit
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Enum
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.util.concurrent.TimeUnit
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Enum
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.time.Duration->Companion:kotlin.time.Duration$Companion
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: kotlin.time.Duration->Companion:kotlin.time.Duration$Companion
        // invoke: java.lang.String.length():int
        // invoke: kotlin.time.Duration$Companion.getZERO-UwyO8pc():long
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.startsWith$default(java.lang.CharSequence, char, boolean, int, java.lang.Object):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.contains$default(java.lang.CharSequence, char, boolean, int, java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.length():int
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.charAt(int):char
        // invoke: kotlin.time.DurationUnitKt.durationUnitByIsoChar(char, boolean):java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.TimeUnit.compareTo(java.lang.Enum):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, char, int, boolean, int, java.lang.Object):int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.DurationKt.parseOverLongIsoComponent(java.lang.String):long
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: kotlin.time.DurationKt.parseOverLongIsoComponent(java.lang.String):long
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: kotlin.text.StringsKt.regionMatches(java.lang.String, int, java.lang.String, int, int, boolean):boolean
        // invoke: kotlin.time.Duration$Companion.getINFINITE-UwyO8pc():long
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.last(java.lang.CharSequence):char
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: kotlin.time.DurationUnitKt.durationUnitByShortName(java.lang.String):java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.TimeUnit.compareTo(java.lang.Enum):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: kotlin.text.StringsKt.indexOf$default(java.lang.CharSequence, char, int, boolean, int, java.lang.Object):int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
        // invoke: kotlin.time.DurationKt.toDuration(double, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.Duration.plus-LRDsOJo(long, long):long
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: kotlin.time.Duration.unaryMinus-UwyO8pc(long):long
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static final parseOverLongIsoComponent(java.lang.String):long {
        // registers=9, insnsUnits=133, instructions=75, tries=0
        // const-string: "+-"
        // const-string: "+"
        // type-ref: java.lang.CharSequence
        // type-ref: kotlin.ranges.IntRange
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.Iterable
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: kotlin.collections.IntIterator
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.contains$default(java.lang.CharSequence, char, boolean, int, java.lang.Object):boolean
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: kotlin.collections.IntIterator.nextInt():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: kotlin.text.StringsKt.startsWith$default(java.lang.String, java.lang.String, boolean, int, java.lang.Object):boolean
        // invoke: kotlin.text.StringsKt.drop(java.lang.String, int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private static final skipWhile(java.lang.String, int, kotlin.jvm.functions.Function1):int {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.Boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static final substringWhile(java.lang.String, int, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // const-string: "null cannot be cast to non-null type java.lang.String"
        // const-string: "(this as java.lang.Strin…ing(startIndex, endIndex)"
        // type-ref: java.lang.Boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final times-kIfJnKk(double, long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.Duration.times-UwyO8pc(long, double):long
    }
    private static final times-mvk6XK0(int, long):long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.time.Duration.times-UwyO8pc(long, int):long
    }
    public static final toDuration(double, java.util.concurrent.TimeUnit):long {
        // registers=10, insnsUnits=76, instructions=36, tries=0
        // const-string: "unit"
        // const-string: "Duration value cannot be NaN."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnit(double, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: kotlin.math.MathKt.roundToLong(double):long
        // invoke: kotlin.time.DurationKt.durationOfNanos(long):long
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnit(double, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):double
        // invoke: kotlin.math.MathKt.roundToLong(double):long
        // invoke: kotlin.time.DurationKt.durationOfMillisNormalized(long):long
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final toDuration(int, java.util.concurrent.TimeUnit):long {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // const-string: "unit"
        // type-ref: java.lang.Enum
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.concurrent.TimeUnit.compareTo(java.lang.Enum):int
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnitOverflow(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.DurationKt.durationOfNanos(long):long
        // invoke: kotlin.time.DurationKt.toDuration(long, java.util.concurrent.TimeUnit):long
    }
    public static final toDuration(long, java.util.concurrent.TimeUnit):long {
        // registers=10, insnsUnits=62, instructions=28, tries=0
        // const-string: "unit"
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->NANOSECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnitOverflow(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnitOverflow(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.time.DurationKt.durationOfNanos(long):long
        // invoke: kotlin.time.DurationUnitKt.convertDurationUnit(long, java.util.concurrent.TimeUnit, java.util.concurrent.TimeUnit):long
        // invoke: kotlin.ranges.RangesKt.coerceIn(long, long, long):long
        // invoke: kotlin.time.DurationKt.durationOfMillis(long):long
    }
}
