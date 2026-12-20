package okio;
// SourceFile: Okio.java from classes.dex
final class Okio$2 implements okio.Source {
    final java.io.InputStream val$in;
    final okio.Timeout val$timeout;

    <init>(okio.Timeout, java.io.InputStream):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okio.Okio$2->val$timeout:okio.Timeout
        // field-ref: okio.Okio$2->val$in:java.io.InputStream
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Okio$2->val$in:java.io.InputStream
        // invoke: java.io.InputStream.close():void
    }
    public read(okio.Buffer, long):long {
        // registers=7, insnsUnits=96, instructions=52, tries=1
        // const-string: "byteCount < 0: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Okio$2->val$timeout:okio.Timeout
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Okio$2->val$in:java.io.InputStream
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Timeout.throwIfReached():void
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: okio.Okio.isAndroidGetsocknameError(java.lang.AssertionError):boolean
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Okio$2->val$timeout:okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "source("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Okio$2->val$in:java.io.InputStream
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
