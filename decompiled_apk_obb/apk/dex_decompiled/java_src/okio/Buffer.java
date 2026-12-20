package okio;
// SourceFile: Buffer.java from classes.dex
public final class Buffer implements okio.BufferedSource, okio.BufferedSink, java.lang.Cloneable, java.nio.channels.ByteChannel {
    private static final byte[] DIGITS;
    static final int REPLACEMENT_CHARACTER;
    okio.Segment head;
    long size;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: okio.Buffer->DIGITS:byte[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private digest(java.lang.String):okio.ByteString {
        // registers=7, insnsUnits=64, instructions=34, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: java.security.MessageDigest.update(byte[], int, int):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: java.lang.AssertionError.<init>():void
    }
    private hmac(java.lang.String, okio.ByteString):okio.ByteString {
        // registers=7, insnsUnits=83, instructions=43, tries=1
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // invoke: javax.crypto.Mac.getInstance(java.lang.String):javax.crypto.Mac
        // invoke: okio.ByteString.toByteArray():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: javax.crypto.Mac.update(byte[], int, int):void
        // invoke: javax.crypto.Mac.update(byte[], int, int):void
        // invoke: javax.crypto.Mac.doFinal():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    private rangeEquals(okio.Segment, int, okio.ByteString, int, int):boolean {
        // registers=11, insnsUnits=37, instructions=23, tries=0
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // invoke: okio.ByteString.getByte(int):byte
    }
    private readFrom(java.io.InputStream, long, boolean):void {
        // registers=9, insnsUnits=70, instructions=42, tries=0
        // const-string: "in == null"
        // type-ref: java.io.EOFException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public buffer():okio.Buffer {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final clear():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.clone():okio.Buffer
    }
    public clone():okio.Buffer {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // type-ref: okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Segment.sharedCopy():okio.Segment
        // invoke: okio.Segment.sharedCopy():okio.Segment
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final completeSegmentByteCount():long {
        // registers=6, insnsUnits=31, instructions=18, tries=0
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->owner:boolean
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
    }
    public final copyTo(java.io.OutputStream):okio.Buffer {
        // registers=8, insnsUnits=11, instructions=7, tries=0
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.copyTo(java.io.OutputStream, long, long):okio.Buffer
    }
    public final copyTo(java.io.OutputStream, long, long):okio.Buffer {
        // registers=12, insnsUnits=78, instructions=49, tries=0
        // const-string: "out == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final copyTo(okio.Buffer, long, long):okio.Buffer {
        // registers=12, insnsUnits=108, instructions=65, tries=0
        // const-string: "out == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Segment.sharedCopy():okio.Segment
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public emit():okio.BufferedSink {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public emitCompleteSegments():okio.Buffer {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public emitCompleteSegments():okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.emitCompleteSegments():okio.Buffer
    }
    public equals(java.lang.Object):boolean {
        // registers=15, insnsUnits=98, instructions=58, tries=0
        // type-ref: okio.Buffer
        // type-ref: okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // invoke: java.lang.Math.min(int, int):int
    }
    public exhausted():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: okio.Buffer->size:long
    }
    public flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final getByte(long):byte {
        // registers=9, insnsUnits=68, instructions=41, tries=0
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
    }
    public hashCode():int {
        // registers=6, insnsUnits=30, instructions=18, tries=0
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
    }
    public final hmacSha1(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "HmacSHA1"
        // invoke: okio.Buffer.hmac(java.lang.String, okio.ByteString):okio.ByteString
    }
    public final hmacSha256(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "HmacSHA256"
        // invoke: okio.Buffer.hmac(java.lang.String, okio.ByteString):okio.ByteString
    }
    public final hmacSha512(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "HmacSHA512"
        // invoke: okio.Buffer.hmac(java.lang.String, okio.ByteString):okio.ByteString
    }
    public indexOf(byte):long {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // invoke: okio.Buffer.indexOf(byte, long, long):long
    }
    public indexOf(byte, long):long {
        // registers=10, insnsUnits=13, instructions=7, tries=0
        // invoke: okio.Buffer.indexOf(byte, long, long):long
    }
    public indexOf(byte, long, long):long {
        // registers=21, insnsUnits=167, instructions=104, tries=0
        // const-string: "size=%s fromIndex=%s toIndex=%s"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->size:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public indexOf(okio.ByteString):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: okio.Buffer.indexOf(okio.ByteString, long):long
    }
    public indexOf(okio.ByteString, long):long {
        // registers=22, insnsUnits=176, instructions=110, tries=0
        // const-string: "fromIndex < 0"
        // const-string: "bytes is empty"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.ByteString.size():int
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.rangeEquals(okio.Segment, int, okio.ByteString, int, int):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public indexOfElement(okio.ByteString):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: okio.Buffer.indexOfElement(okio.ByteString, long):long
    }
    public indexOfElement(okio.ByteString, long):long {
        // registers=15, insnsUnits=176, instructions=111, tries=0
        // const-string: "fromIndex < 0"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.ByteString.internalArray():byte[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public inputStream():java.io.InputStream {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.Buffer$2
        // invoke: okio.Buffer$2.<init>(okio.Buffer):void
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final md5():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "MD5"
        // invoke: okio.Buffer.digest(java.lang.String):okio.ByteString
    }
    public outputStream():java.io.OutputStream {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.Buffer$1
        // invoke: okio.Buffer$1.<init>(okio.Buffer):void
    }
    public rangeEquals(long, okio.ByteString):boolean {
        // registers=10, insnsUnits=13, instructions=9, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.rangeEquals(long, okio.ByteString, int, int):boolean
    }
    public rangeEquals(long, okio.ByteString, int, int):boolean {
        // registers=12, insnsUnits=51, instructions=32, tries=0
        // field-ref: okio.Buffer->size:long
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.ByteString.getByte(int):byte
    }
    public read(java.nio.ByteBuffer):int {
        // registers=8, insnsUnits=53, instructions=29, tries=0
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.nio.ByteBuffer.put(byte[], int, int):java.nio.ByteBuffer
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
    }
    public read(byte[]):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: okio.Buffer.read(byte[], int, int):int
    }
    public read(byte[], int, int):int {
        // registers=11, insnsUnits=56, instructions=32, tries=0
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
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
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
    }
    public read(okio.Buffer, long):long {
        // registers=9, insnsUnits=57, instructions=28, tries=0
        // const-string: "byteCount < 0: "
        // const-string: "sink == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readAll(okio.Sink):long {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Sink.write(okio.Buffer, long):void
    }
    public final readAndWriteUnsafe():okio.Buffer$UnsafeCursor {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.Buffer$UnsafeCursor
        // invoke: okio.Buffer$UnsafeCursor.<init>():void
        // invoke: okio.Buffer.readAndWriteUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor
    }
    public final readAndWriteUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "already attached to a buffer"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->readWrite:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readByte():byte {
        // registers=10, insnsUnits=50, instructions=26, tries=0
        // const-string: "size == 0"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readByteArray():byte[] {
        // registers=3, insnsUnits=14, instructions=8, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.readByteArray(long):byte[]
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public readByteArray(long):byte[] {
        // registers=9, insnsUnits=45, instructions=21, tries=0
        // const-string: "byteCount > Integer.MAX_VALUE: "
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Buffer.readFully(byte[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readByteString():okio.ByteString {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.ByteString
        // invoke: okio.Buffer.readByteArray():byte[]
        // invoke: okio.ByteString.<init>(byte[]):void
    }
    public readByteString(long):okio.ByteString {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.ByteString
        // invoke: okio.Buffer.readByteArray(long):byte[]
        // invoke: okio.ByteString.<init>(byte[]):void
    }
    public readDecimalLong():long {
        // registers=18, insnsUnits=208, instructions=106, tries=0
        // const-string: "Number too large: "
        // const-string: "Expected leading [0-9] or '-' character but was 0x"
        // const-string: "size == 0"
        // type-ref: okio.Buffer
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeDecimalLong(long):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.readByte():byte
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final readFrom(java.io.InputStream):okio.Buffer {
        // registers=5, insnsUnits=10, instructions=4, tries=0
        // invoke: okio.Buffer.readFrom(java.io.InputStream, long, boolean):void
    }
    public final readFrom(java.io.InputStream, long):okio.Buffer {
        // registers=7, insnsUnits=34, instructions=16, tries=0
        // const-string: "byteCount < 0: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: okio.Buffer.readFrom(java.io.InputStream, long, boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readFully(okio.Buffer, long):void {
        // registers=7, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.io.EOFException
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: java.io.EOFException.<init>():void
    }
    public readFully(byte[]):void {
        // registers=5, insnsUnits=22, instructions=15, tries=0
        // type-ref: java.io.EOFException
        // invoke: okio.Buffer.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
    }
    public readHexadecimalUnsignedLong():long {
        // registers=16, insnsUnits=182, instructions=97, tries=0
        // const-string: "Number too large: "
        // const-string: "Expected leading [0-9a-fA-F] character but was 0x"
        // const-string: "size == 0"
        // type-ref: okio.Buffer
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeHexadecimalUnsignedLong(long):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readInt():int {
        // registers=9, insnsUnits=133, instructions=70, tries=0
        // const-string: "size < 4: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readIntLe():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.Buffer.readInt():int
        // invoke: okio.Util.reverseBytesInt(int):int
    }
    public readLong():long {
        // registers=16, insnsUnits=164, instructions=98, tries=0
        // const-string: "size < 8: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.readInt():int
        // invoke: okio.Buffer.readInt():int
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readLongLe():long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.Buffer.readLong():long
        // invoke: okio.Util.reverseBytesLong(long):long
    }
    public readShort():short {
        // registers=9, insnsUnits=99, instructions=52, tries=0
        // const-string: "size < 2: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readShortLe():short {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.Buffer.readShort():short
        // invoke: okio.Util.reverseBytesShort(short):short
    }
    public readString(long, java.nio.charset.Charset):java.lang.String {
        // registers=10, insnsUnits=118, instructions=61, tries=0
        // const-string: ""
        // const-string: "byteCount > Integer.MAX_VALUE: "
        // const-string: "charset == null"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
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
        // invoke: okio.Buffer.readByteArray(long):byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readString(java.nio.charset.Charset):java.lang.String {
        // registers=4, insnsUnits=14, instructions=8, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.readString(long, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public final readUnsafe():okio.Buffer$UnsafeCursor {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.Buffer$UnsafeCursor
        // invoke: okio.Buffer$UnsafeCursor.<init>():void
        // invoke: okio.Buffer.readUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor
    }
    public final readUnsafe(okio.Buffer$UnsafeCursor):okio.Buffer$UnsafeCursor {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "already attached to a buffer"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->buffer:okio.Buffer
        // field-ref: okio.Buffer$UnsafeCursor->readWrite:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public readUtf8():java.lang.String {
        // registers=4, insnsUnits=16, instructions=9, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Util->UTF_8:java.nio.charset.Charset
        // invoke: okio.Buffer.readString(long, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public readUtf8(long):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.Util->UTF_8:java.nio.charset.Charset
        // invoke: okio.Buffer.readString(long, java.nio.charset.Charset):java.lang.String
    }
    public readUtf8CodePoint():int {
        // registers=13, insnsUnits=181, instructions=94, tries=0
        // const-string: "size < "
        // const-string: ": "
        // const-string: " (to read code point prefixed 0x"
        // const-string: ")"
        // type-ref: java.io.EOFException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.EOFException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.skip(long):void
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.EOFException.<init>(java.lang.String):void
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.io.EOFException.<init>():void
    }
    public readUtf8Line():java.lang.String {
        // registers=6, insnsUnits=32, instructions=18, tries=0
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.indexOf(byte):long
        // invoke: okio.Buffer.readUtf8(long):java.lang.String
        // invoke: okio.Buffer.readUtf8Line(long):java.lang.String
    }
    readUtf8Line(long):java.lang.String {
        // registers=9, insnsUnits=36, instructions=18, tries=0
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.readUtf8(long):java.lang.String
        // invoke: okio.Buffer.skip(long):void
        // invoke: okio.Buffer.readUtf8(long):java.lang.String
        // invoke: okio.Buffer.skip(long):void
    }
    public readUtf8LineStrict():java.lang.String {
        // registers=3, insnsUnits=10, instructions=4, tries=0
        // invoke: okio.Buffer.readUtf8LineStrict(long):java.lang.String
    }
    public readUtf8LineStrict(long):java.lang.String {
        // registers=13, insnsUnits=169, instructions=81, tries=0
        // const-string: "\\n not found: limit="
        // const-string: " content="
        // const-string: "limit < 0: "
        // type-ref: okio.Buffer
        // type-ref: java.io.EOFException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: okio.Buffer.indexOf(byte, long, long):long
        // invoke: okio.Buffer.readUtf8Line(long):java.lang.String
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.readUtf8Line(long):java.lang.String
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.copyTo(okio.Buffer, long, long):okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.Buffer.readByteString():okio.ByteString
        // invoke: okio.ByteString.hex():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.EOFException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public request(long):boolean {
        // registers=6, insnsUnits=10, instructions=7, tries=0
        // field-ref: okio.Buffer->size:long
    }
    public require(long):void {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.io.EOFException
        // field-ref: okio.Buffer->size:long
        // invoke: java.io.EOFException.<init>():void
    }
    segmentSizes():java.util.List {
        // registers=5, insnsUnits=52, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public select(okio.Options):int {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.Options->byteStrings:okio.ByteString[]
        // invoke: okio.Buffer.selectPrefix(okio.Options, boolean):int
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    selectPrefix(okio.Options, boolean):int {
        // registers=20, insnsUnits=161, instructions=103, tries=0
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.ByteString->EMPTY:okio.ByteString
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Options->trie:int[]
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // invoke: okio.Options.indexOf(java.lang.Object):int
    }
    public final sha1():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-1"
        // invoke: okio.Buffer.digest(java.lang.String):okio.ByteString
    }
    public final sha256():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-256"
        // invoke: okio.Buffer.digest(java.lang.String):okio.ByteString
    }
    public final sha512():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-512"
        // invoke: okio.Buffer.digest(java.lang.String):okio.ByteString
    }
    public final size():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Buffer->size:long
    }
    public skip(long):void {
        // registers=9, insnsUnits=66, instructions=37, tries=0
        // type-ref: java.io.EOFException
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.io.EOFException.<init>():void
    }
    public final snapshot():okio.ByteString {
        // registers=6, insnsUnits=40, instructions=19, tries=0
        // const-string: "size > Integer.MAX_VALUE: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.snapshot(int):okio.ByteString
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final snapshot(int):okio.ByteString {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: okio.SegmentedByteString
        // field-ref: okio.ByteString->EMPTY:okio.ByteString
        // invoke: okio.SegmentedByteString.<init>(okio.Buffer, int):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.Timeout->NONE:okio.Timeout
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.Buffer.snapshot():okio.ByteString
        // invoke: okio.ByteString.toString():java.lang.String
    }
    writableSegment(int):okio.Segment {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->owner:boolean
        // invoke: okio.SegmentPool.take():okio.Segment
        // invoke: okio.SegmentPool.take():okio.Segment
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    public write(java.nio.ByteBuffer):int {
        // registers=8, insnsUnits=53, instructions=31, tries=0
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.nio.ByteBuffer.get(byte[], int, int):java.nio.ByteBuffer
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public write(okio.ByteString):okio.Buffer {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "byteString == null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.ByteString.write(okio.Buffer):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public write(byte[]):okio.Buffer {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public write(byte[], int, int):okio.Buffer {
        // registers=13, insnsUnits=58, instructions=35, tries=0
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public write(okio.ByteString):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
    }
    public write(okio.Source, long):okio.BufferedSink {
        // registers=9, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.io.EOFException
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.io.EOFException.<init>():void
    }
    public write(byte[]):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.write(byte[]):okio.Buffer
    }
    public write(byte[], int, int):okio.BufferedSink {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
    }
    public write(okio.Buffer, long):void {
        // registers=10, insnsUnits=157, instructions=90, tries=0
        // const-string: "source == this"
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->owner:boolean
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Segment.writeTo(okio.Segment, int):void
        // invoke: okio.Segment.split(int):okio.Segment
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
        // invoke: okio.Segment.compact():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeAll(okio.Source):long {
        // registers=9, insnsUnits=29, instructions=17, tries=0
        // const-string: "source == null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeByte(int):okio.Buffer {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
    }
    public writeByte(int):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
    }
    public writeDecimalLong(long):okio.Buffer {
        // registers=14, insnsUnits=278, instructions=138, tries=0
        // const-string: "-9223372036854775808"
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->DIGITS:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
    }
    public writeDecimalLong(long):okio.BufferedSink {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeDecimalLong(long):okio.Buffer
    }
    public writeHexadecimalUnsignedLong(long):okio.Buffer {
        // registers=12, insnsUnits=66, instructions=39, tries=0
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->DIGITS:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.lang.Long.highestOneBit(long):long
        // invoke: java.lang.Long.numberOfTrailingZeros(long):int
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
    }
    public writeHexadecimalUnsignedLong(long):okio.BufferedSink {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeHexadecimalUnsignedLong(long):okio.Buffer
    }
    public writeInt(int):okio.Buffer {
        // registers=7, insnsUnits=53, instructions=30, tries=0
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
    }
    public writeInt(int):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
    }
    public writeIntLe(int):okio.Buffer {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.Util.reverseBytesInt(int):int
        // invoke: okio.Buffer.writeInt(int):okio.Buffer
    }
    public writeIntLe(int):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeIntLe(int):okio.Buffer
    }
    public writeLong(long):okio.Buffer {
        // registers=12, insnsUnits=104, instructions=65, tries=0
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
    }
    public writeLong(long):okio.BufferedSink {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeLong(long):okio.Buffer
    }
    public writeLongLe(long):okio.Buffer {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.Util.reverseBytesLong(long):long
        // invoke: okio.Buffer.writeLong(long):okio.Buffer
    }
    public writeLongLe(long):okio.BufferedSink {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeLongLe(long):okio.Buffer
    }
    public writeShort(int):okio.Buffer {
        // registers=7, insnsUnits=35, instructions=20, tries=0
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
    }
    public writeShort(int):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeShort(int):okio.Buffer
    }
    public writeShortLe(int):okio.Buffer {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: okio.Util.reverseBytesShort(short):short
        // invoke: okio.Buffer.writeShort(int):okio.Buffer
    }
    public writeShortLe(int):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeShortLe(int):okio.Buffer
    }
    public writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.Buffer {
        // registers=6, insnsUnits=147, instructions=69, tries=0
        // const-string: "charset == null"
        // const-string: "endIndex > string.length: "
        // const-string: " > "
        // const-string: "endIndex < beginIndex: "
        // const-string: " < "
        // const-string: "beginIndex < 0: "
        // const-string: "string == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalAccessError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Util->UTF_8:java.nio.charset.Charset
        // invoke: java.lang.String.length():int
        // invoke: java.nio.charset.Charset.equals(java.lang.Object):boolean
        // invoke: okio.Buffer.writeUtf8(java.lang.String, int, int):okio.Buffer
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalAccessError.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeString(java.lang.String, java.nio.charset.Charset):okio.Buffer {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: java.lang.String.length():int
        // invoke: okio.Buffer.writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.Buffer
    }
    public writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.BufferedSink {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.Buffer
    }
    public writeString(java.lang.String, java.nio.charset.Charset):okio.BufferedSink {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeString(java.lang.String, java.nio.charset.Charset):okio.Buffer
    }
    public final writeTo(java.io.OutputStream):okio.Buffer {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Buffer.writeTo(java.io.OutputStream, long):okio.Buffer
    }
    public final writeTo(java.io.OutputStream, long):okio.Buffer {
        // registers=10, insnsUnits=76, instructions=43, tries=0
        // const-string: "out == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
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
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: okio.Segment.pop():okio.Segment
        // invoke: okio.SegmentPool.recycle(okio.Segment):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeUtf8(java.lang.String):okio.Buffer {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: java.lang.String.length():int
        // invoke: okio.Buffer.writeUtf8(java.lang.String, int, int):okio.Buffer
    }
    public writeUtf8(java.lang.String, int, int):okio.Buffer {
        // registers=11, insnsUnits=305, instructions=158, tries=0
        // const-string: "endIndex > string.length: "
        // const-string: " > "
        // const-string: "endIndex < beginIndex: "
        // const-string: " < "
        // const-string: "beginIndex < 0: "
        // const-string: "string == null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okio.Buffer.writableSegment(int):okio.Segment
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.lang.String.charAt(int):char
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeUtf8(java.lang.String):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
    }
    public writeUtf8(java.lang.String, int, int):okio.BufferedSink {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeUtf8(java.lang.String, int, int):okio.Buffer
    }
    public writeUtf8CodePoint(int):okio.Buffer {
        // registers=5, insnsUnits=124, instructions=62, tries=0
        // const-string: "Unexpected code point: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public writeUtf8CodePoint(int):okio.BufferedSink {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.Buffer.writeUtf8CodePoint(int):okio.Buffer
    }
}
