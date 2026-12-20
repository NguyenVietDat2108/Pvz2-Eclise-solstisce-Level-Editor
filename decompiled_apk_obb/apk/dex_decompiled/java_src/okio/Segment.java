package okio;
// SourceFile: Segment.java from classes.dex
final class Segment {
    static final int SHARE_MINIMUM;
    static final int SIZE;
    final byte[] data;
    int limit;
    okio.Segment next;
    boolean owner;
    int pos;
    okio.Segment prev;
    boolean shared;

    <init>():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: byte[]
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->owner:boolean
        // field-ref: okio.Segment->shared:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(byte[], int, int, boolean, boolean):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Segment->owner:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final compact():void {
        // registers=5, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->owner:boolean
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Segment->pos:int
        // invoke: okio.Segment.writeTo(okio.Segment, int):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public final pop():okio.Segment {
        // registers=5, insnsUnits=21, instructions=13, tries=0
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
    }
    public final push(okio.Segment):okio.Segment {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
    }
    final sharedCopy():okio.Segment {
        // registers=8, insnsUnits=18, instructions=11, tries=0
        // type-ref: okio.Segment
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // invoke: okio.Segment.<init>(byte[], int, int, boolean, boolean):void
    }
    public final split(int):okio.Segment {
        // registers=7, insnsUnits=54, instructions=29, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->prev:okio.Segment
        // invoke: okio.Segment.sharedCopy():okio.Segment
        // invoke: okio.SegmentPool.take():okio.Segment
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    final unsharedCopy():okio.Segment {
        // registers=8, insnsUnits=22, instructions=13, tries=0
        // type-ref: okio.Segment
        // type-ref: byte[]
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // invoke: byte[].clone():java.lang.Object
        // invoke: okio.Segment.<init>(byte[], int, int, boolean, boolean):void
    }
    public final writeTo(okio.Segment, int):void {
        // registers=7, insnsUnits=80, instructions=43, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->owner:boolean
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
}
