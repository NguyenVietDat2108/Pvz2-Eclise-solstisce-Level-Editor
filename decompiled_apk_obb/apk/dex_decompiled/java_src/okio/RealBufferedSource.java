package okio;
// SourceFile: RealBufferedSource.java from classes.dex
final class RealBufferedSource implements okio.BufferedSource {
    public final okio.Buffer buffer;
    boolean closed;
    public final okio.Source source;

    <init>(okio.Source):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "source == null"
        // type-ref: okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public buffer():okio.Buffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
    }
    public close():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.close():void
        // invoke: okio.Buffer.clear():void
    }
    public exhausted():boolean {
        // registers=6, insnsUnits=40, instructions=22, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public indexOf(byte):long {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // invoke: okio.RealBufferedSource.indexOf(byte, long, long):long
    }
    public indexOf(byte, long):long {
        // registers=10, insnsUnits=13, instructions=7, tries=0
        // invoke: okio.RealBufferedSource.indexOf(byte, long, long):long
    }
    public indexOf(byte, long, long):long {
        // registers=15, insnsUnits=102, instructions=57, tries=0
        // const-string: "fromIndex=%s toIndex=%s"
        // const-string: "closed"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.indexOf(byte, long, long):long
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public indexOf(okio.ByteString):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: okio.RealBufferedSource.indexOf(okio.ByteString, long):long
    }
    public indexOf(okio.ByteString, long):long {
        // registers=12, insnsUnits=60, instructions=34, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.indexOf(okio.ByteString, long):long
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.ByteString.size():int
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public indexOfElement(okio.ByteString):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: okio.RealBufferedSource.indexOfElement(okio.ByteString, long):long
    }
    public indexOfElement(okio.ByteString, long):long {
        // registers=12, insnsUnits=51, instructions=28, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.indexOfElement(okio.ByteString, long):long
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public inputStream():java.io.InputStream {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.RealBufferedSource$1
        // invoke: okio.RealBufferedSource$1.<init>(okio.RealBufferedSource):void
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: okio.RealBufferedSource->closed:boolean
    }
    public rangeEquals(long, okio.ByteString):boolean {
        // registers=10, insnsUnits=13, instructions=9, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.RealBufferedSource.rangeEquals(long, okio.ByteString, int, int):boolean
    }
    public rangeEquals(long, okio.ByteString, int, int):boolean {
        // registers=13, insnsUnits=69, instructions=42, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.ByteString.size():int
        // invoke: okio.RealBufferedSource.request(long):boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public read(java.nio.ByteBuffer):int {
        // registers=7, insnsUnits=35, instructions=19, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.Buffer.read(java.nio.ByteBuffer):int
    }
    public read(byte[]):int {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: okio.RealBufferedSource.read(byte[], int, int):int
    }
    public read(byte[], int, int):int {
        // registers=13, insnsUnits=52, instructions=30, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.read(byte[], int, int):int
    }
    public read(okio.Buffer, long):long {
        // registers=9, insnsUnits=91, instructions=45, tries=0
        // const-string: "closed"
        // const-string: "byteCount < 0: "
        // const-string: "sink == null"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.read(okio.Buffer, long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readAll(okio.Sink):long {
        // registers=11, insnsUnits=75, instructions=40, tries=0
        // const-string: "sink == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.Buffer.completeSegmentByteCount():long
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.size():long
        // invoke: okio.Sink.write(okio.Buffer, long):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readByte():byte {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readByte():byte
    }
    public readByteArray():byte[] {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.writeAll(okio.Source):long
        // invoke: okio.Buffer.readByteArray():byte[]
    }
    public readByteArray(long):byte[] {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readByteArray(long):byte[]
    }
    public readByteString():okio.ByteString {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.writeAll(okio.Source):long
        // invoke: okio.Buffer.readByteString():okio.ByteString
    }
    public readByteString(long):okio.ByteString {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readByteString(long):okio.ByteString
    }
    public readDecimalLong():long {
        // registers=7, insnsUnits=71, instructions=40, tries=0
        // const-string: "Expected leading [0-9] or '-' character but was %#x"
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.Object[]
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.RealBufferedSource.request(long):boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: okio.Buffer.readDecimalLong():long
    }
    public readFully(okio.Buffer, long):void {
        // registers=5, insnsUnits=16, instructions=8, tries=1
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readFully(okio.Buffer, long):void
        // invoke: okio.Buffer.writeAll(okio.Source):long
    }
    public readFully(byte[]):void {
        // registers=9, insnsUnits=46, instructions=28, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readFully(byte[]):void
        // invoke: okio.Buffer.read(byte[], int, int):int
        // invoke: java.lang.AssertionError.<init>():void
    }
    public readHexadecimalUnsignedLong():long {
        // registers=7, insnsUnits=81, instructions=45, tries=0
        // const-string: "Expected leading [0-9a-fA-F] character but was %#x"
        // type-ref: java.lang.NumberFormatException
        // type-ref: java.lang.Object[]
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.RealBufferedSource.request(long):boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
        // invoke: okio.Buffer.readHexadecimalUnsignedLong():long
    }
    public readInt():int {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readInt():int
    }
    public readIntLe():int {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readIntLe():int
    }
    public readLong():long {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readLong():long
    }
    public readLongLe():long {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readLongLe():long
    }
    public readShort():short {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readShort():short
    }
    public readShortLe():short {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readShortLe():short
    }
    public readString(long, java.nio.charset.Charset):java.lang.String {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "charset == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readString(long, java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readString(java.nio.charset.Charset):java.lang.String {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "charset == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.writeAll(okio.Source):long
        // invoke: okio.Buffer.readString(java.nio.charset.Charset):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public readUtf8():java.lang.String {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.writeAll(okio.Source):long
        // invoke: okio.Buffer.readUtf8():java.lang.String
    }
    public readUtf8(long):java.lang.String {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readUtf8(long):java.lang.String
    }
    public readUtf8CodePoint():int {
        // registers=4, insnsUnits=55, instructions=27, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.RealBufferedSource.require(long):void
        // invoke: okio.Buffer.readUtf8CodePoint():int
    }
    public readUtf8Line():java.lang.String {
        // registers=6, insnsUnits=40, instructions=22, tries=0
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.indexOf(byte):long
        // invoke: okio.RealBufferedSource.readUtf8(long):java.lang.String
        // invoke: okio.Buffer.readUtf8Line(long):java.lang.String
    }
    public readUtf8LineStrict():java.lang.String {
        // registers=3, insnsUnits=10, instructions=4, tries=0
        // invoke: okio.RealBufferedSource.readUtf8LineStrict(long):java.lang.String
    }
    public readUtf8LineStrict(long):java.lang.String {
        // registers=15, insnsUnits=190, instructions=92, tries=0
        // const-string: "\\n not found: limit="
        // const-string: " content="
        // const-string: "limit < 0: "
        // type-ref: okio.Buffer
        // type-ref: java.io.EOFException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.RealBufferedSource.indexOf(byte, long, long):long
        // invoke: okio.Buffer.readUtf8Line(long):java.lang.String
        // invoke: okio.RealBufferedSource.request(long):boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.RealBufferedSource.request(long):boolean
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
        // registers=8, insnsUnits=71, instructions=37, tries=0
        // const-string: "closed"
        // const-string: "byteCount < 0: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public require(long):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.io.EOFException
        // invoke: okio.RealBufferedSource.request(long):boolean
        // invoke: java.io.EOFException.<init>():void
    }
    public select(okio.Options):int {
        // registers=8, insnsUnits=60, instructions=34, tries=0
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Options->byteStrings:okio.ByteString[]
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Buffer.selectPrefix(okio.Options, boolean):int
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.ByteString.size():int
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public skip(long):void {
        // registers=8, insnsUnits=69, instructions=37, tries=0
        // const-string: "closed"
        // type-ref: java.io.EOFException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okio.RealBufferedSource->closed:boolean
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // field-ref: okio.RealBufferedSource->buffer:okio.Buffer
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: java.io.EOFException.<init>():void
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Buffer.skip(long):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // invoke: okio.Source.timeout():okio.Timeout
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "buffer("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.RealBufferedSource->source:okio.Source
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
