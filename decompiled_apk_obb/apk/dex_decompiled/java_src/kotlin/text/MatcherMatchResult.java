package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
final class MatcherMatchResult implements kotlin.text.MatchResult {
    private java.util.List groupValues_;
    private final kotlin.text.MatchGroupCollection groups;
    private final java.lang.CharSequence input;
    private final java.util.regex.Matcher matcher;

    public <init>(java.util.regex.Matcher, java.lang.CharSequence):void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "matcher"
        // const-string: "input"
        // type-ref: kotlin.text.MatcherMatchResult$groups$1
        // type-ref: kotlin.text.MatchGroupCollection
        // field-ref: kotlin.text.MatcherMatchResult->matcher:java.util.regex.Matcher
        // field-ref: kotlin.text.MatcherMatchResult->input:java.lang.CharSequence
        // field-ref: kotlin.text.MatcherMatchResult->groups:kotlin.text.MatchGroupCollection
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.text.MatcherMatchResult$groups$1.<init>(kotlin.text.MatcherMatchResult):void
    }
    public static final access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.MatcherMatchResult.getMatchResult():java.util.regex.MatchResult
    }
    private final getMatchResult():java.util.regex.MatchResult {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.regex.MatchResult
        // field-ref: kotlin.text.MatcherMatchResult->matcher:java.util.regex.Matcher
    }
    public getDestructured():kotlin.text.MatchResult$Destructured {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.MatchResult$DefaultImpls.getDestructured(kotlin.text.MatchResult):kotlin.text.MatchResult$Destructured
    }
    public getGroupValues():java.util.List {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: kotlin.text.MatcherMatchResult$groupValues$1
        // type-ref: java.util.List
        // field-ref: kotlin.text.MatcherMatchResult->groupValues_:java.util.List
        // field-ref: kotlin.text.MatcherMatchResult->groupValues_:java.util.List
        // field-ref: kotlin.text.MatcherMatchResult->groupValues_:java.util.List
        // invoke: kotlin.text.MatcherMatchResult$groupValues$1.<init>(kotlin.text.MatcherMatchResult):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public getGroups():kotlin.text.MatchGroupCollection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.MatcherMatchResult->groups:kotlin.text.MatchGroupCollection
    }
    public getRange():kotlin.ranges.IntRange {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.text.MatcherMatchResult.getMatchResult():java.util.regex.MatchResult
        // invoke: kotlin.text.RegexKt.access$range(java.util.regex.MatchResult):kotlin.ranges.IntRange
    }
    public getValue():java.lang.String {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "matchResult.group()"
        // invoke: kotlin.text.MatcherMatchResult.getMatchResult():java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.group():java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
    public next():kotlin.text.MatchResult {
        // registers=4, insnsUnits=64, instructions=35, tries=0
        // const-string: "matcher.pattern().matcher(input)"
        // field-ref: kotlin.text.MatcherMatchResult->input:java.lang.CharSequence
        // field-ref: kotlin.text.MatcherMatchResult->matcher:java.util.regex.Matcher
        // field-ref: kotlin.text.MatcherMatchResult->input:java.lang.CharSequence
        // field-ref: kotlin.text.MatcherMatchResult->input:java.lang.CharSequence
        // invoke: kotlin.text.MatcherMatchResult.getMatchResult():java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: kotlin.text.MatcherMatchResult.getMatchResult():java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.end():int
        // invoke: kotlin.text.MatcherMatchResult.getMatchResult():java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.start():int
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.util.regex.Matcher.pattern():java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.RegexKt.access$findNext(java.util.regex.Matcher, int, java.lang.CharSequence):kotlin.text.MatchResult
    }
}
