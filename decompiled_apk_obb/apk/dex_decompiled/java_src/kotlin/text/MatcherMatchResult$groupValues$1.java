package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class MatcherMatchResult$groupValues$1 extends kotlin.collections.AbstractList {
    final kotlin.text.MatcherMatchResult this$0;

    <init>(kotlin.text.MatcherMatchResult):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.text.MatcherMatchResult$groupValues$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: kotlin.text.MatcherMatchResult$groupValues$1.contains(java.lang.String):boolean
    }
    public contains(java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractList.contains(java.lang.Object):boolean
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.MatcherMatchResult$groupValues$1.get(int):java.lang.String
    }
    public get(int):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: ""
        // field-ref: kotlin.text.MatcherMatchResult$groupValues$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.text.MatcherMatchResult.access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.group(int):java.lang.String
    }
    public getSize():int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: kotlin.text.MatcherMatchResult$groupValues$1->this$0:kotlin.text.MatcherMatchResult
        // invoke: kotlin.text.MatcherMatchResult.access$getMatchResult$p(kotlin.text.MatcherMatchResult):java.util.regex.MatchResult
        // invoke: java.util.regex.MatchResult.groupCount():int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: kotlin.text.MatcherMatchResult$groupValues$1.indexOf(java.lang.String):int
    }
    public indexOf(java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractList.indexOf(java.lang.Object):int
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: kotlin.text.MatcherMatchResult$groupValues$1.lastIndexOf(java.lang.String):int
    }
    public lastIndexOf(java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractList.lastIndexOf(java.lang.Object):int
    }
}
