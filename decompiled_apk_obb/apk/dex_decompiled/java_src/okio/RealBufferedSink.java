package okio;
// SourceFile: RealBufferedSink.java from classes.dex
final class RealBufferedSink implements okio.BufferedSink {
    public final okio.Buffer buffer;
    boolean closed;
    public final okio.Sink sink;

    <init>(okio.Sink):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "sink == null"
        // type-ref: okio.Buffer
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public buffer():okio.Buffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
    }
    public close():void {
        // registers=7, insnsUnits=46, instructions=26, tries=2
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // field-ref: okio.RealBufferedSink->closed:boolean
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: okio.Sink.close():void
        // invoke: okio.Util.sneakyRethrow(java.lang.Throwable):void
    }
    public emit():okio.BufferedSink {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public emitCompleteSegments():okio.BufferedSink {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.completeSegmentByteCount():long
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public flush():void {
        // registers=6, insnsUnits=37, instructions=18, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: okio.Sink.flush():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: okio.RealBufferedSink->closed:boolean
    }
    public outputStream():java.io.OutputStream {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.RealBufferedSink$1
        // invoke: okio.RealBufferedSink$1.<init>(okio.RealBufferedSink):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // invoke: okio.Sink.timeout():okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "buffer("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.RealBufferedSink->sink:okio.Sink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public write(java.nio.ByteBuffer):int {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.write(java.nio.ByteBuffer):int
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public write(okio.ByteString):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public write(okio.Source, long):okio.BufferedSink {
        // registers=9, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.io.EOFException
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.io.EOFException.<init>():void
    }
    public write(byte[]):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.write(byte[]):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public write(byte[], int, int):okio.BufferedSink {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public write(okio.Buffer, long):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeAll(okio.Source):long {
        // registers=9, insnsUnits=34, instructions=19, tries=0
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeByte(int):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeDecimalLong(long):okio.BufferedSink {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeDecimalLong(long):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeHexadecimalUnsignedLong(long):okio.BufferedSink {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeHexadecimalUnsignedLong(long):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeInt(int):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeIntLe(int):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeIntLe(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeLong(long):okio.BufferedSink {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeLong(long):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeLongLe(long):okio.BufferedSink {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeLongLe(long):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeShort(int):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeShort(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeShortLe(int):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeShortLe(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.BufferedSink {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeString(java.lang.String, java.nio.charset.Charset):okio.BufferedSink {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeString(java.lang.String, java.nio.charset.Charset):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeUtf8(java.lang.String):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeUtf8(java.lang.String, int, int):okio.BufferedSink {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeUtf8(java.lang.String, int, int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeUtf8CodePoint(int):okio.BufferedSink {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSink->closed:boolean
        // field-ref: okio.RealBufferedSink->buffer:okio.Buffer
        // invoke: okio.Buffer.writeUtf8CodePoint(int):okio.Buffer
        // invoke: okio.RealBufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
