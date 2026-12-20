package okio;
// SourceFile: InflaterSource.java from classes.dex
public final class InflaterSource implements okio.Source {
    private int bufferBytesHeldByInflater;
    private boolean closed;
    private final java.util.zip.Inflater inflater;
    private final okio.BufferedSource source;

    <init>(okio.BufferedSource, java.util.zip.Inflater):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "inflater == null"
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.InflaterSource->source:okio.BufferedSource
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(okio.Source, java.util.zip.Inflater):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.InflaterSource.<init>(okio.BufferedSource, java.util.zip.Inflater):void
    }
    private releaseInflatedBytes():void {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: okio.InflaterSource->bufferBytesHeldByInflater:int
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.InflaterSource->bufferBytesHeldByInflater:int
        // field-ref: okio.InflaterSource->bufferBytesHeldByInflater:int
        // field-ref: okio.InflaterSource->source:okio.BufferedSource
        // invoke: java.util.zip.Inflater.getRemaining():int
        // invoke: okio.BufferedSource.skip(long):void
    }
    public close():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: okio.InflaterSource->closed:boolean
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.InflaterSource->closed:boolean
        // field-ref: okio.InflaterSource->source:okio.BufferedSource
        // invoke: java.util.zip.Inflater.end():void
        // invoke: okio.BufferedSource.close():void
    }
    public read(okio.Buffer, long):long {
        // registers=10, insnsUnits=147, instructions=78, tries=1
        // const-string: "source exhausted prematurely"
        // const-string: "closed"
        // const-string: "byteCount < 0: "
        // type-ref: java.io.EOFException
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.InflaterSource->closed:boolean
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // invoke: okio.InflaterSource.refill():boolean
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.util.zip.Inflater.inflate(byte[], int, int):int
        // invoke: java.util.zip.Inflater.finished():boolean
        // invoke: java.util.zip.Inflater.needsDictionary():boolean
        // invoke: java.io.EOFException.<init>(java.lang.String):void
        // invoke: okio.InflaterSource.releaseInflatedBytes():void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final refill():boolean {
        // registers=6, insnsUnits=66, instructions=35, tries=0
        // const-string: "?"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.InflaterSource->source:okio.BufferedSource
        // field-ref: okio.InflaterSource->source:okio.BufferedSource
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.InflaterSource->bufferBytesHeldByInflater:int
        // field-ref: okio.InflaterSource->inflater:java.util.zip.Inflater
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.InflaterSource->bufferBytesHeldByInflater:int
        // invoke: java.util.zip.Inflater.needsInput():boolean
        // invoke: okio.InflaterSource.releaseInflatedBytes():void
        // invoke: java.util.zip.Inflater.getRemaining():int
        // invoke: okio.BufferedSource.exhausted():boolean
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: java.util.zip.Inflater.setInput(byte[], int, int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.InflaterSource->source:okio.BufferedSource
        // invoke: okio.BufferedSource.timeout():okio.Timeout
    }
}
