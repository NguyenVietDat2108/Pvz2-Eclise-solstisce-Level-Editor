package okio;
// SourceFile: GzipSource.java from classes.dex
public final class GzipSource implements okio.Source {
    private static final byte FCOMMENT;
    private static final byte FEXTRA;
    private static final byte FHCRC;
    private static final byte FNAME;
    private static final byte SECTION_BODY;
    private static final byte SECTION_DONE;
    private static final byte SECTION_HEADER;
    private static final byte SECTION_TRAILER;
    private final java.util.zip.CRC32 crc;
    private final java.util.zip.Inflater inflater;
    private final okio.InflaterSource inflaterSource;
    private int section;
    private final okio.BufferedSource source;

    public <init>(okio.Source):void {
        // registers=4, insnsUnits=45, instructions=22, tries=0
        // const-string: "source == null"
        // type-ref: java.util.zip.CRC32
        // type-ref: java.util.zip.Inflater
        // type-ref: okio.InflaterSource
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.GzipSource->crc:java.util.zip.CRC32
        // field-ref: okio.GzipSource->inflater:java.util.zip.Inflater
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->inflaterSource:okio.InflaterSource
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.zip.CRC32.<init>():void
        // invoke: java.util.zip.Inflater.<init>(boolean):void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.InflaterSource.<init>(okio.BufferedSource, java.util.zip.Inflater):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private checkEqual(java.lang.String, int, int):void {
        // registers=7, insnsUnits=35, instructions=20, tries=0
        // const-string: "%s: actual 0x%08x != expected 0x%08x"
        // type-ref: java.io.IOException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private consumeHeader():void {
        // registers=18, insnsUnits=256, instructions=129, tries=0
        // const-string: "ID1ID2"
        // const-string: "FHCRC"
        // type-ref: java.io.EOFException
        // type-ref: java.io.EOFException
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->crc:java.util.zip.CRC32
        // field-ref: okio.GzipSource->crc:java.util.zip.CRC32
        // invoke: okio.BufferedSource.require(long):void
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.GzipSource.updateCrc(okio.Buffer, long, long):void
        // invoke: okio.BufferedSource.readShort():short
        // invoke: okio.GzipSource.checkEqual(java.lang.String, int, int):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.require(long):void
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.GzipSource.updateCrc(okio.Buffer, long, long):void
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.Buffer.readShortLe():short
        // invoke: okio.BufferedSource.require(long):void
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.GzipSource.updateCrc(okio.Buffer, long, long):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.indexOf(byte):long
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.GzipSource.updateCrc(okio.Buffer, long, long):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: okio.BufferedSource.indexOf(byte):long
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.GzipSource.updateCrc(okio.Buffer, long, long):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: java.io.EOFException.<init>():void
        // invoke: okio.BufferedSource.readShortLe():short
        // invoke: java.util.zip.CRC32.getValue():long
        // invoke: okio.GzipSource.checkEqual(java.lang.String, int, int):void
        // invoke: java.util.zip.CRC32.reset():void
    }
    private consumeTrailer():void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // const-string: "CRC"
        // const-string: "ISIZE"
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->crc:java.util.zip.CRC32
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // field-ref: okio.GzipSource->inflater:java.util.zip.Inflater
        // invoke: okio.BufferedSource.readIntLe():int
        // invoke: java.util.zip.CRC32.getValue():long
        // invoke: okio.GzipSource.checkEqual(java.lang.String, int, int):void
        // invoke: okio.BufferedSource.readIntLe():int
        // invoke: java.util.zip.Inflater.getBytesWritten():long
        // invoke: okio.GzipSource.checkEqual(java.lang.String, int, int):void
    }
    private updateCrc(okio.Buffer, long, long):void {
        // registers=10, insnsUnits=56, instructions=36, tries=0
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.GzipSource->crc:java.util.zip.CRC32
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.util.zip.CRC32.update(byte[], int, int):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.GzipSource->inflaterSource:okio.InflaterSource
        // invoke: okio.InflaterSource.close():void
    }
    public read(okio.Buffer, long):long {
        // registers=15, insnsUnits=100, instructions=52, tries=0
        // const-string: "gzip finished without exhausting source"
        // const-string: "byteCount < 0: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.GzipSource->inflaterSource:okio.InflaterSource
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.GzipSource->section:int
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // invoke: okio.GzipSource.consumeHeader():void
        // invoke: okio.InflaterSource.read(okio.Buffer, long):long
        // invoke: okio.GzipSource.updateCrc(okio.Buffer, long, long):void
        // invoke: okio.GzipSource.consumeTrailer():void
        // invoke: okio.BufferedSource.exhausted():boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.GzipSource->source:okio.BufferedSource
        // invoke: okio.BufferedSource.timeout():okio.Timeout
    }
}
