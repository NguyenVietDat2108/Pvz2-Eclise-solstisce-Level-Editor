package okio;
// SourceFile: Buffer.java from classes.dex
public final class Buffer$UnsafeCursor implements java.io.Closeable {
    public okio.Buffer buffer;
    public byte[] data;
    public int end;
    public long offset;
    public boolean readWrite;
    private okio.Segment segment;
    public int start;

    public <init>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // const-string: "not attached to a buffer"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final expandBuffer(int):long {
        // registers=11, insnsUnits=112, instructions=54, tries=0
        // const-string: "expandBuffer() only permitted for read/write buffers"
        // const-string: "not attached to a buffer"
        // const-string: "minByteCount > Segment.SIZE: "
        // const-string: "minByteCount <= 0: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->readWrite:boolean
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final next():int {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // invoke: okio.Buffer$UnsafeCursor.seek(long):int
        // invoke: okio.Buffer$UnsafeCursor.seek(long):int
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public final resizeBuffer(long):long {
        // registers=16, insnsUnits=177, instructions=98, tries=0
        // const-string: "newSize < 0: "
        // const-string: "resizeBuffer() only permitted for read/write buffers"
        // const-string: "not attached to a buffer"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->readWrite:boolean
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final seek(long):int {
        // registers=14, insnsUnits=213, instructions=122, tries=0
        // const-string: "offset=%s > size=%s"
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.Object[]
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer$UnsafeCursor->readWrite:boolean
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->segment:okio.Segment
        // field-ref: okio.Buffer$UnsafeCursor->offset:long
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Segment.unsharedCopy():okio.Segment
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
}
