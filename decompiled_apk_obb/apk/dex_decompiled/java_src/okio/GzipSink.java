package okio;
// SourceFile: GzipSink.java from classes.dex
public final class GzipSink implements okio.Sink {
    private boolean closed;
    private final java.util.zip.CRC32 crc;
    private final java.util.zip.Deflater deflater;
    private final okio.DeflaterSink deflaterSink;
    private final okio.BufferedSink sink;

    public <init>(okio.Sink):void {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "sink == null"
        // type-ref: java.util.zip.CRC32
        // type-ref: java.util.zip.Deflater
        // type-ref: okio.DeflaterSink
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.GzipSink->crc:java.util.zip.CRC32
        // field-ref: okio.GzipSink->deflater:java.util.zip.Deflater
        // field-ref: okio.GzipSink->sink:okio.BufferedSink
        // field-ref: okio.GzipSink->deflaterSink:okio.DeflaterSink
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.zip.CRC32.<init>():void
        // invoke: java.util.zip.Deflater.<init>(int, boolean):void
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okio.DeflaterSink.<init>(okio.BufferedSink, java.util.zip.Deflater):void
        // invoke: okio.GzipSink.writeHeader():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private updateCrc(okio.Buffer, long):void {
        // registers=8, insnsUnits=34, instructions=20, tries=0
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.GzipSink->crc:java.util.zip.CRC32
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.util.zip.CRC32.update(byte[], int, int):void
    }
    private writeFooter():void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: okio.GzipSink->sink:okio.BufferedSink
        // field-ref: okio.GzipSink->crc:java.util.zip.CRC32
        // field-ref: okio.GzipSink->sink:okio.BufferedSink
        // field-ref: okio.GzipSink->deflater:java.util.zip.Deflater
        // invoke: java.util.zip.CRC32.getValue():long
        // invoke: okio.BufferedSink.writeIntLe(int):okio.BufferedSink
        // invoke: java.util.zip.Deflater.getBytesRead():long
        // invoke: okio.BufferedSink.writeIntLe(int):okio.BufferedSink
    }
    private writeHeader():void {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // field-ref: okio.GzipSink->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: okio.Buffer.writeShort(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
    }
    public close():void {
        // registers=3, insnsUnits=45, instructions=26, tries=3
        // field-ref: okio.GzipSink->closed:boolean
        // field-ref: okio.GzipSink->deflaterSink:okio.DeflaterSink
        // field-ref: okio.GzipSink->deflater:java.util.zip.Deflater
        // field-ref: okio.GzipSink->sink:okio.BufferedSink
        // field-ref: okio.GzipSink->closed:boolean
        // invoke: okio.DeflaterSink.finishDeflate():void
        // invoke: okio.GzipSink.writeFooter():void
        // invoke: java.util.zip.Deflater.end():void
        // invoke: okio.BufferedSink.close():void
        // invoke: okio.Util.sneakyRethrow(java.lang.Throwable):void
    }
    public final deflater():java.util.zip.Deflater {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.GzipSink->deflater:java.util.zip.Deflater
    }
    public flush():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.GzipSink->deflaterSink:okio.DeflaterSink
        // invoke: okio.DeflaterSink.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.GzipSink->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.timeout():okio.Timeout
    }
    public write(okio.Buffer, long):void {
        // registers=7, insnsUnits=43, instructions=20, tries=0
        // const-string: "byteCount < 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.GzipSink->deflaterSink:okio.DeflaterSink
        // invoke: okio.GzipSink.updateCrc(okio.Buffer, long):void
        // invoke: okio.DeflaterSink.write(okio.Buffer, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
