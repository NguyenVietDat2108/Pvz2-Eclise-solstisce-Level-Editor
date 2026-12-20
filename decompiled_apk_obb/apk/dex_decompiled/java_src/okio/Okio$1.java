package okio;
// SourceFile: Okio.java from classes.dex
final class Okio$1 implements okio.Sink {
    final java.io.OutputStream val$out;
    final okio.Timeout val$timeout;

    <init>(okio.Timeout, java.io.OutputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okio.Okio$1->val$timeout:okio.Timeout
        // field-ref: okio.Okio$1->val$out:java.io.OutputStream
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Okio$1->val$out:java.io.OutputStream
        // invoke: java.io.OutputStream.close():void
    }
    public flush():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Okio$1->val$out:java.io.OutputStream
        // invoke: java.io.OutputStream.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Okio$1->val$timeout:okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "sink("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Okio$1->val$out:java.io.OutputStream
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(okio.Buffer, long):void {
        // registers=10, insnsUnits=70, instructions=38, tries=0
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Okio$1->val$timeout:okio.Timeout
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Okio$1->val$out:java.io.OutputStream
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Timeout.throwIfReached():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
    }
}
