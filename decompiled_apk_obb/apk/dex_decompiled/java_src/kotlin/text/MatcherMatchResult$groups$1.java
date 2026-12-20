package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class MatcherMatchResult$groups$1 extends kotlin.collections.AbstractCollection implements kotlin.text.MatchNamedGroupCollection {
    final kotlin.text.MatcherMatchResult this$0;

    <init>(kotlin.text.MatcherMatchResult):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.text.MatcherMatchResult$groups$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.collections.AbstractCollection.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // type-ref: kotlin.text.MatchGroup
        // type-ref: kotlin.text.MatchGroup
        // invoke: kotlin.text.MatcherMatchResult$groups$1.contains(kotlin.text.MatchGroup):boolean
    }
    public contains(kotlin.text.MatchGroup):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractCollection.contains(java.lang.Object):boolean
    }
    public get(int):kotlin.text.MatchGroup {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // const-string: "matchResult.group(index)"
        // type-ref: kotlin.text.MatchGroup
        // field-ref: kotlin.text.MatcherMatchResult$groups$1->this$0:kotlin.text.MatcherMatchResult
        // field-ref: kotlin.text.MatcherMatchResult$groups$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.text.MatcherMatchResult.access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult
        // invoke: kotlin.text.RegexKt.access$range(java.util.regex.MatchResult, int):kotlin.ranges.IntRange
        // invoke: kotlin.ranges.IntRange.getStart():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: kotlin.text.MatcherMatchResult.access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.group(int):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.MatchGroup.<init>(java.lang.String, kotlin.ranges.IntRange):void
    }
    public get(java.lang.String):kotlin.text.MatchGroup {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "name"
        // field-ref: kotlin.internal.PlatformImplementationsKt->IMPLEMENTATIONS:kotlin.internal.PlatformImplementations
        // field-ref: kotlin.text.MatcherMatchResult$groups$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.MatcherMatchResult.access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult
        // invoke: kotlin.internal.PlatformImplementations.getMatchResultNamedGroup(java.util.regex.MatchResult, java.lang.String):kotlin.text.MatchGroup
    }
    public getSize():int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: kotlin.text.MatcherMatchResult$groups$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.text.MatcherMatchResult.access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.groupCount():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.lang.Iterable
        // type-ref: kotlin.text.MatcherMatchResult$groups$1$iterator$1
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: kotlin.collections.CollectionsKt.getIndices(java.util.Collection):kotlin.ranges.IntRange
        // invoke: kotlin.collections.CollectionsKt.asSequence(java.lang.Iterable):kotlin.sequences.Sequence
        // invoke: kotlin.text.MatcherMatchResult$groups$1$iterator$1.<init>(kotlin.text.MatcherMatchResult$groups$1):void
        // invoke: kotlin.sequences.SequencesKt.map(kotlin.sequences.Sequence, kotlin.jvm.functions.Function1):kotlin.sequences.Sequence
        // invoke: kotlin.sequences.Sequence.iterator():java.util.Iterator
    }
}
