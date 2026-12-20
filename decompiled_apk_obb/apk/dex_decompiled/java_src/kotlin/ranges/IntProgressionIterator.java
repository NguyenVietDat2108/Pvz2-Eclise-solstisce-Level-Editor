package kotlin.ranges;
// SourceFile: ProgressionIterators.kt from classes2.dex
public final class IntProgressionIterator extends kotlin.collections.IntIterator {
    private final int finalElement;
    private boolean hasNext;
    private int next;
    private final int step;

    public <init>(int, int, int):void {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // field-ref: kotlin.ranges.IntProgressionIterator->step:int
        // field-ref: kotlin.ranges.IntProgressionIterator->finalElement:int
        // field-ref: kotlin.ranges.IntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.IntProgressionIterator->next:int
        // invoke: kotlin.collections.IntIterator.<init>():void
    }
    public final getStep():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.IntProgressionIterator->step:int
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.IntProgressionIterator->hasNext:boolean
    }
    public nextInt():int {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.IntProgressionIterator->next:int
        // field-ref: kotlin.ranges.IntProgressionIterator->finalElement:int
        // field-ref: kotlin.ranges.IntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.IntProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.IntProgressionIterator->step:int
        // field-ref: kotlin.ranges.IntProgressionIterator->next:int
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
