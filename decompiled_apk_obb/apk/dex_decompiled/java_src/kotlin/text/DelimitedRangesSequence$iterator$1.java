package kotlin.text;
// SourceFile: Strings.kt from classes2.dex
public final class DelimitedRangesSequence$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private int counter;
    private int currentStartIndex;
    private kotlin.ranges.IntRange nextItem;
    private int nextSearchIndex;
    private int nextState;
    final kotlin.text.DelimitedRangesSequence this$0;

    <init>(kotlin.text.DelimitedRangesSequence):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // invoke: java.lang.Object.<init>():void
        // invoke: kotlin.text.DelimitedRangesSequence.access$getStartIndex$p(kotlin.text.DelimitedRangesSequence):int
        // invoke: kotlin.text.DelimitedRangesSequence.access$getInput$p(kotlin.text.DelimitedRangesSequence):java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.ranges.RangesKt.coerceIn(int, int, int):int
    }
    private final calcNext():void {
        // registers=7, insnsUnits=161, instructions=85, tries=0
        // type-ref: kotlin.ranges.IntRange
        // type-ref: kotlin.ranges.IntRange
        // type-ref: kotlin.Pair
        // type-ref: kotlin.ranges.IntRange
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->counter:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->counter:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->this$0:kotlin.text.DelimitedRangesSequence
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // invoke: kotlin.text.DelimitedRangesSequence.access$getLimit$p(kotlin.text.DelimitedRangesSequence):int
        // invoke: kotlin.text.DelimitedRangesSequence.access$getLimit$p(kotlin.text.DelimitedRangesSequence):int
        // invoke: kotlin.text.DelimitedRangesSequence.access$getInput$p(kotlin.text.DelimitedRangesSequence):java.lang.CharSequence
        // invoke: java.lang.CharSequence.length():int
        // invoke: kotlin.text.DelimitedRangesSequence.access$getInput$p(kotlin.text.DelimitedRangesSequence):java.lang.CharSequence
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
        // invoke: kotlin.text.DelimitedRangesSequence.access$getGetNextMatch$p(kotlin.text.DelimitedRangesSequence):kotlin.jvm.functions.Function2
        // invoke: kotlin.text.DelimitedRangesSequence.access$getInput$p(kotlin.text.DelimitedRangesSequence):java.lang.CharSequence
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: kotlin.text.DelimitedRangesSequence.access$getInput$p(kotlin.text.DelimitedRangesSequence):java.lang.CharSequence
        // invoke: kotlin.text.StringsKt.getLastIndex(java.lang.CharSequence):int
        // invoke: kotlin.ranges.IntRange.<init>(int, int):void
        // invoke: kotlin.Pair.component1():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.Pair.component2():java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.ranges.RangesKt.until(int, int):kotlin.ranges.IntRange
    }
    public final getCounter():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->counter:int
    }
    public final getCurrentStartIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
    }
    public final getNextItem():kotlin.ranges.IntRange {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
    }
    public final getNextSearchIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
    }
    public final getNextState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // invoke: kotlin.text.DelimitedRangesSequence$iterator$1.calcNext():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.text.DelimitedRangesSequence$iterator$1.next():kotlin.ranges.IntRange
    }
    public next():kotlin.ranges.IntRange {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.ranges.IntRange"
        // type-ref: kotlin.ranges.IntRange
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
        // invoke: kotlin.text.DelimitedRangesSequence$iterator$1.calcNext():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setCounter(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->counter:int
    }
    public final setCurrentStartIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->currentStartIndex:int
    }
    public final setNextItem(kotlin.ranges.IntRange):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextItem:kotlin.ranges.IntRange
    }
    public final setNextSearchIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextSearchIndex:int
    }
    public final setNextState(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.text.DelimitedRangesSequence$iterator$1->nextState:int
    }
}
