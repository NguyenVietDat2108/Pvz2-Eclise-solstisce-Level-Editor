package okio;
// SourceFile: DeflaterSink.java from classes.dex
public final class DeflaterSink implements okio.Sink {
    private boolean closed;
    private final java.util.zip.Deflater deflater;
    private final okio.BufferedSink sink;

    <init>(okio.BufferedSink, java.util.zip.Deflater):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "inflater == null"
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(okio.Sink, java.util.zip.Deflater):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okio.DeflaterSink.<init>(okio.BufferedSink, java.util.zip.Deflater):void
    }
    private deflate(boolean):void {
        // registers=9, insnsUnits=86, instructions=46, tries=0
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.util.zip.Deflater.deflate(byte[], int, int, int):int
        // invoke: java.util.zip.Deflater.deflate(byte[], int, int):int
        // invoke: okio.BufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.util.zip.Deflater.needsInput():boolean
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
    }
    public close():void {
        // registers=3, insnsUnits=40, instructions=24, tries=3
        // field-ref: okio.DeflaterSink->closed:boolean
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // field-ref: okio.DeflaterSink->closed:boolean
        // invoke: okio.DeflaterSink.finishDeflate():void
        // invoke: java.util.zip.Deflater.end():void
        // invoke: okio.BufferedSink.close():void
        // invoke: okio.Util.sneakyRethrow(java.lang.Throwable):void
    }
    finishDeflate():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // invoke: java.util.zip.Deflater.finish():void
        // invoke: okio.DeflaterSink.deflate(boolean):void
    }
    public flush():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // invoke: okio.DeflaterSink.deflate(boolean):void
        // invoke: okio.BufferedSink.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.timeout():okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "DeflaterSink("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.DeflaterSink->sink:okio.BufferedSink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(okio.Buffer, long):void {
        // registers=11, insnsUnits=69, instructions=38, tries=0
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.DeflaterSink->deflater:java.util.zip.Deflater
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.util.zip.Deflater.setInput(byte[], int, int):void
        // invoke: okio.DeflaterSink.deflate(boolean):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
    }
}
