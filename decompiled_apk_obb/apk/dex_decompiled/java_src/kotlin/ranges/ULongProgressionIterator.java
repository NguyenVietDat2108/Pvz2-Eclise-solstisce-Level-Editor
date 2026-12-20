package kotlin.ranges;
// SourceFile: ULongRange.kt from classes2.dex
final class ULongProgressionIterator extends kotlin.collections.ULongIterator {
    private final long finalElement;
    private boolean hasNext;
    private long next;
    private final long step;

    private <init>(long, long, long):void {
        // registers=12, insnsUnits=41, instructions=24, tries=0
        // field-ref: kotlin.ranges.ULongProgressionIterator->finalElement:long
        // field-ref: kotlin.ranges.ULongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.ULongProgressionIterator->step:long
        // field-ref: kotlin.ranges.ULongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.ULongProgressionIterator->next:long
        // invoke: kotlin.collections.ULongIterator.<init>():void
        // invoke: kotlin.UnsignedKt.ulongCompare(long, long):int
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
    public <init>(long, long, long, kotlin.jvm.internal.DefaultConstructorMarker):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.ranges.ULongProgressionIterator.<init>(long, long, long):void
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.ranges.ULongProgressionIterator->hasNext:boolean
    }
    public nextULong-s-VKNKU():long {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ranges.ULongProgressionIterator->next:long
        // field-ref: kotlin.ranges.ULongProgressionIterator->finalElement:long
        // field-ref: kotlin.ranges.ULongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.ULongProgressionIterator->hasNext:boolean
        // field-ref: kotlin.ranges.ULongProgressionIterator->step:long
        // field-ref: kotlin.ranges.ULongProgressionIterator->next:long
        // invoke: java.util.NoSuchElementException.<init>():void
        // invoke: kotlin.ULong.constructor-impl(long):long
    }
}
