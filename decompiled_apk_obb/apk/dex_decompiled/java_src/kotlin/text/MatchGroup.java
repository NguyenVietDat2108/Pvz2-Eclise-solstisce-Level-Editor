package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
public final class MatchGroup {
    private final kotlin.ranges.IntRange range;
    private final java.lang.String value;

    public <init>(java.lang.String, kotlin.ranges.IntRange):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "value"
        // const-string: "range"
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public static copy$default(kotlin.text.MatchGroup, java.lang.String, kotlin.ranges.IntRange, int, java.lang.Object):kotlin.text.MatchGroup {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
        // invoke: kotlin.text.MatchGroup.copy(java.lang.String, kotlin.ranges.IntRange):kotlin.text.MatchGroup
    }
    public final component1():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
    }
    public final component2():kotlin.ranges.IntRange {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
    }
    public final copy(java.lang.String, kotlin.ranges.IntRange):kotlin.text.MatchGroup {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "value"
        // const-string: "range"
        // type-ref: kotlin.text.MatchGroup
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.MatchGroup.<init>(java.lang.String, kotlin.ranges.IntRange):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // type-ref: kotlin.text.MatchGroup
        // type-ref: kotlin.text.MatchGroup
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getRange():kotlin.ranges.IntRange {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
    }
    public final getValue():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "MatchGroup(value="
        // const-string: ", range="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.text.MatchGroup->value:java.lang.String
        // field-ref: kotlin.text.MatchGroup->range:kotlin.ranges.IntRange
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
