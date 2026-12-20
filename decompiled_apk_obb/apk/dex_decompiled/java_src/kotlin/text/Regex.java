package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class Regex implements java.io.Serializable {
    public static final kotlin.text.Regex$Companion Companion;
    private java.util.Set _options;
    private final java.util.regex.Pattern nativePattern;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.text.Regex$Companion
        // field-ref: kotlin.text.Regex->Companion:kotlin.text.Regex$Companion
        // invoke: kotlin.text.Regex$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "pattern"
        // const-string: "Pattern.compile(pattern)"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.<init>(java.util.regex.Pattern):void
    }
    public <init>(java.lang.String, java.util.Set):void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "pattern"
        // const-string: "options"
        // const-string: "Pattern.compile(pattern,…odeCase(options.toInt()))"
        // type-ref: java.lang.Iterable
        // field-ref: kotlin.text.Regex->Companion:kotlin.text.Regex$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.RegexKt.access$toInt(java.lang.Iterable):int
        // invoke: kotlin.text.Regex$Companion.access$ensureUnicodeCase(kotlin.text.Regex$Companion, int):int
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.<init>(java.util.regex.Pattern):void
    }
    public <init>(java.lang.String, kotlin.text.RegexOption):void {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "pattern"
        // const-string: "option"
        // const-string: "Pattern.compile(pattern,…nicodeCase(option.value))"
        // field-ref: kotlin.text.Regex->Companion:kotlin.text.Regex$Companion
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.RegexOption.getValue():int
        // invoke: kotlin.text.Regex$Companion.access$ensureUnicodeCase(kotlin.text.Regex$Companion, int):int
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.<init>(java.util.regex.Pattern):void
    }
    public <init>(java.util.regex.Pattern):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "nativePattern"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static final access$getNativePattern$p(kotlin.text.Regex):java.util.regex.Pattern {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
    }
    public static find$default(kotlin.text.Regex, java.lang.CharSequence, int, int, java.lang.Object):kotlin.text.MatchResult {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.Regex.find(java.lang.CharSequence, int):kotlin.text.MatchResult
    }
    public static findAll$default(kotlin.text.Regex, java.lang.CharSequence, int, int, java.lang.Object):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.Regex.findAll(java.lang.CharSequence, int):kotlin.sequences.Sequence
    }
    public static split$default(kotlin.text.Regex, java.lang.CharSequence, int, int, java.lang.Object):java.util.List {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.Regex.split(java.lang.CharSequence, int):java.util.List
    }
    public static splitToSequence$default(kotlin.text.Regex, java.lang.CharSequence, int, int, java.lang.Object):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: kotlin.text.Regex.splitToSequence(java.lang.CharSequence, int):kotlin.sequences.Sequence
    }
    private final writeReplace():java.lang.Object {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "nativePattern.pattern()"
        // type-ref: kotlin.text.Regex$Serialized
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.pattern():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.flags():int
        // invoke: kotlin.text.Regex$Serialized.<init>(java.lang.String, int):void
    }
    public final containsMatchIn(java.lang.CharSequence):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "input"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
    }
    public final find(java.lang.CharSequence, int):kotlin.text.MatchResult {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "input"
        // const-string: "nativePattern.matcher(input)"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.RegexKt.access$findNext(java.util.regex.Matcher, int, java.lang.CharSequence):kotlin.text.MatchResult
    }
    public final findAll(java.lang.CharSequence, int):kotlin.sequences.Sequence {
        // registers=6, insnsUnits=66, instructions=30, tries=0
        // const-string: "input"
        // const-string: "Start index out of bounds: "
        // const-string: ", input length: "
        // type-ref: kotlin.text.Regex$findAll$1
        // type-ref: kotlin.jvm.functions.Function0
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.text.Regex$findAll$2->INSTANCE:kotlin.text.Regex$findAll$2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.Regex$findAll$1.<init>(kotlin.text.Regex, java.lang.CharSequence, int):void
        // invoke: kotlin.sequences.SequencesKt.generateSequence(kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final getOptions():java.util.Set {
        // registers=5, insnsUnits=44, instructions=22, tries=0
        // const-string: "Collections.unmodifiable…mask == it.value }\n    })"
        // type-ref: kotlin.text.RegexOption
        // type-ref: java.lang.Iterable
        // type-ref: kotlin.text.Regex$fromInt$$inlined$apply$lambda$1
        // type-ref: kotlin.jvm.functions.Function1
        // type-ref: java.util.Set
        // field-ref: kotlin.text.Regex->_options:java.util.Set
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // field-ref: kotlin.text.Regex->_options:java.util.Set
        // invoke: java.util.regex.Pattern.flags():int
        // invoke: java.util.EnumSet.allOf(java.lang.Class):java.util.EnumSet
        // invoke: kotlin.text.Regex$fromInt$$inlined$apply$lambda$1.<init>(int):void
        // invoke: kotlin.collections.CollectionsKt.retainAll(java.lang.Iterable, kotlin.jvm.functions.Function1):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final getPattern():java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "nativePattern.pattern()"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.pattern():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final matchAt(java.lang.CharSequence, int):kotlin.text.MatchResult {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // const-string: "input"
        // const-string: "this"
        // type-ref: kotlin.text.MatcherMatchResult
        // type-ref: kotlin.text.MatchResult
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.useAnchoringBounds(boolean):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.useTransparentBounds(boolean):java.util.regex.Matcher
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.regex.Matcher.region(int, int):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.lookingAt():boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.MatcherMatchResult.<init>(java.util.regex.Matcher, java.lang.CharSequence):void
    }
    public final matchEntire(java.lang.CharSequence):kotlin.text.MatchResult {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "input"
        // const-string: "nativePattern.matcher(input)"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.RegexKt.access$matchEntire(java.util.regex.Matcher, java.lang.CharSequence):kotlin.text.MatchResult
    }
    public final matches(java.lang.CharSequence):boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "input"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
    public final matchesAt(java.lang.CharSequence, int):boolean {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // const-string: "input"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.useAnchoringBounds(boolean):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.useTransparentBounds(boolean):java.util.regex.Matcher
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.regex.Matcher.region(int, int):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.lookingAt():boolean
    }
    public final replace(java.lang.CharSequence, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "input"
        // const-string: "replacement"
        // const-string: "nativePattern.matcher(in…).replaceAll(replacement)"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.replaceAll(java.lang.String):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final replace(java.lang.CharSequence, kotlin.jvm.functions.Function1):java.lang.String {
        // registers=8, insnsUnits=97, instructions=47, tries=0
        // const-string: "input"
        // const-string: "transform"
        // const-string: "sb.toString()"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.CharSequence
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex.find$default(kotlin.text.Regex, java.lang.CharSequence, int, int, java.lang.Object):kotlin.text.MatchResult
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.text.MatchResult.getRange():kotlin.ranges.IntRange
        // invoke: kotlin.ranges.IntRange.getStart():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence):java.lang.StringBuilder
        // invoke: kotlin.text.MatchResult.getRange():kotlin.ranges.IntRange
        // invoke: kotlin.ranges.IntRange.getEndInclusive():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: kotlin.text.MatchResult.next():kotlin.text.MatchResult
        // invoke: java.lang.StringBuilder.append(java.lang.CharSequence, int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public final replaceFirst(java.lang.CharSequence, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "input"
        // const-string: "replacement"
        // const-string: "nativePattern.matcher(in…replaceFirst(replacement)"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.replaceFirst(java.lang.String):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public final split(java.lang.CharSequence, int):java.util.List {
        // registers=7, insnsUnits=100, instructions=51, tries=0
        // const-string: "input"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.requireNonNegativeLimit(int):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: kotlin.ranges.RangesKt.coerceAtMost(int, int):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: kotlin.collections.CollectionsKt.listOf(java.lang.Object):java.util.List
    }
    public final splitToSequence(java.lang.CharSequence, int):kotlin.sequences.Sequence {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "input"
        // type-ref: kotlin.text.Regex$splitToSequence$1
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.StringsKt.requireNonNegativeLimit(int):void
        // invoke: kotlin.text.Regex$splitToSequence$1.<init>(kotlin.text.Regex, java.lang.CharSequence, int, kotlin.coroutines.Continuation):void
        // invoke: kotlin.sequences.SequencesKt.sequence(kotlin.jvm.functions.Function2):kotlin.sequences.Sequence
    }
    public final toPattern():java.util.regex.Pattern {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "nativePattern.toString()"
        // field-ref: kotlin.text.Regex->nativePattern:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.toString():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
