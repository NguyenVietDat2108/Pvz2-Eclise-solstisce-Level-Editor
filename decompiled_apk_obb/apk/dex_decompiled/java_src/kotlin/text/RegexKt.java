package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class RegexKt {
    public static final access$findNext(java.util.regex.Matcher, int, java.lang.CharSequence):kotlin.text.MatchResult {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.RegexKt.findNext(java.util.regex.Matcher, int, java.lang.CharSequence):kotlin.text.MatchResult
    }
    public static final access$fromInt(int):java.util.Set {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.RegexKt.fromInt(int):java.util.Set
    }
    public static final access$matchEntire(java.util.regex.Matcher, java.lang.CharSequence):kotlin.text.MatchResult {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.RegexKt.matchEntire(java.util.regex.Matcher, java.lang.CharSequence):kotlin.text.MatchResult
    }
    public static final access$range(java.util.regex.MatchResult):kotlin.ranges.IntRange {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.RegexKt.range(java.util.regex.MatchResult):kotlin.ranges.IntRange
    }
    public static final access$range(java.util.regex.MatchResult, int):kotlin.ranges.IntRange {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.RegexKt.range(java.util.regex.MatchResult, int):kotlin.ranges.IntRange
    }
    public static final access$toInt(java.lang.Iterable):int {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.RegexKt.toInt(java.lang.Iterable):int
    }
    private static final findNext(java.util.regex.Matcher, int, java.lang.CharSequence):kotlin.text.MatchResult {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.text.MatcherMatchResult
        // type-ref: kotlin.text.MatchResult
        // invoke: java.util.regex.Matcher.find(int):boolean
        // invoke: kotlin.text.MatcherMatchResult.<init>(java.util.regex.Matcher, java.lang.CharSequence):void
    }
    private static final fromInt(int):java.util.Set {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "T"
        // const-string: "Collections.unmodifiable…mask == it.value }\n    })"
        // type-ref: java.lang.Enum
        // type-ref: java.util.EnumSet
        // type-ref: java.lang.Iterable
        // type-ref: kotlin.text.RegexKt$fromInt$$inlined$apply$lambda$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.reifiedOperationMarker(int, java.lang.String):void
        // invoke: java.util.EnumSet.allOf(java.lang.Class):java.util.EnumSet
        // invoke: kotlin.text.RegexKt$fromInt$$inlined$apply$lambda$1.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.retainAll(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    private static final matchEntire(java.util.regex.Matcher, java.lang.CharSequence):kotlin.text.MatchResult {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.text.MatcherMatchResult
        // type-ref: kotlin.text.MatchResult
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: kotlin.text.MatcherMatchResult.<init>(java.util.regex.Matcher, java.lang.CharSequence):void
    }
    private static final range(java.util.regex.MatchResult):kotlin.ranges.IntRange {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: java.util.regex.MatchResult.start():int
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: kotlin.ranges.RangesKt.until(int, int):kotlin.ranges.IntRange
    }
    private static final range(java.util.regex.MatchResult, int):kotlin.ranges.IntRange {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: java.util.regex.MatchResult.start(int):int
        // invoke: java.util.regex.MatchResult.end(int):int
        // invoke: kotlin.ranges.RangesKt.until(int, int):kotlin.ranges.IntRange
    }
    private static final toInt(java.lang.Iterable):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: kotlin.text.FlagEnum
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: kotlin.text.FlagEnum.getValue():int
    }
}
