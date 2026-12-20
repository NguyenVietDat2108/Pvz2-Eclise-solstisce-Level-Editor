package okio;
// SourceFile: SegmentPool.java from classes.dex
final class SegmentPool {
    static final long MAX_SIZE;
    static long byteCount;
    static okio.Segment next;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static recycle(okio.Segment):void {
        // registers=11, insnsUnits=56, instructions=33, tries=1
        // type-ref: okio.SegmentPool
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.SegmentPool->byteCount:long
        // field-ref: okio.SegmentPool->byteCount:long
        // field-ref: okio.SegmentPool->next:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.SegmentPool->next:okio.Segment
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    static take():okio.Segment {
        // registers=6, insnsUnits=33, instructions=21, tries=2
        // type-ref: okio.SegmentPool
        // type-ref: okio.Segment
        // field-ref: okio.SegmentPool->next:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.SegmentPool->next:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.SegmentPool->byteCount:long
        // field-ref: okio.SegmentPool->byteCount:long
        // invoke: okio.Segment.<init>():void
    }
}
