package kotlin.ranges;
// SourceFile: ProgressionIterators.kt from classes2.dex
public final class LongProgressionIterator extends kotlin.collections.LongIterator {
    private final long finalElement;
    private boolean hasNext;
    private long next;
    private final long step;

    public <init>(long, long, long):void {
        // registers=12, insnsUnits=33, instructions=20, tries=0
        // field-ref: kotlin.ranges.LongProgressionIterator->step:long
        // field-ref: kotlin.ranges.LongProgressionIterator->finalElement:long
        // field-ref: kotlin.ranges.LongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.LongProgressionIterator->next:long
        // invoke: kotlin.collections.LongIterator.<init>():void
    }
    public final getStep():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.LongProgressionIterator->step:long
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.LongProgressionIterator->hasNext:boolean
    }
    public nextLong():long {
        // registers=6, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.LongProgressionIterator->next:long
        // field-ref: kotlin.ranges.LongProgressionIterator->finalElement:long
        // field-ref: kotlin.ranges.LongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.LongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.LongProgressionIterator->step:long
        // field-ref: kotlin.ranges.LongProgressionIterator->next:long
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
