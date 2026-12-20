package kotlin.ranges;
// SourceFile: ProgressionIterators.kt from classes2.dex
public final class CharProgressionIterator extends kotlin.collections.CharIterator {
    private final int finalElement;
    private boolean hasNext;
    private int next;
    private final int step;

    public <init>(char, char, int):void {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // field-ref: kotlin.ranges.CharProgressionIterator->step:int
        // field-ref: kotlin.ranges.CharProgressionIterator->finalElement:int
        // field-ref: kotlin.ranges.CharProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.CharProgressionIterator->next:int
        // invoke: kotlin.collections.CharIterator.<init>():void
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
        // invoke: kotlin.jvm.internal.Intrinsics.compare(int, int):int
    }
    public final getStep():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.CharProgressionIterator->step:int
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.CharProgressionIterator->hasNext:boolean
    }
    public nextChar():char {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.CharProgressionIterator->next:int
        // field-ref: kotlin.ranges.CharProgressionIterator->finalElement:int
        // field-ref: kotlin.ranges.CharProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.CharProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.CharProgressionIterator->step:int
        // field-ref: kotlin.ranges.CharProgressionIterator->next:int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
