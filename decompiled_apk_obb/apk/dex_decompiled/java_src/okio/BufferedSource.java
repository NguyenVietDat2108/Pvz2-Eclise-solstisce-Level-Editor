package okio;
// SourceFile: BufferedSource.java from classes.dex
public  abstract interface BufferedSource implements okio.Source, java.nio.channels.ReadableByteChannel {
    public abstract buffer():okio.Buffer {
    }
    public abstract exhausted():boolean {
    }
    public abstract indexOf(byte):long {
    }
    public abstract indexOf(byte, long):long {
    }
    public abstract indexOf(byte, long, long):long {
    }
    public abstract indexOf(okio.ByteString):long {
    }
    public abstract indexOf(okio.ByteString, long):long {
    }
    public abstract indexOfElement(okio.ByteString):long {
    }
    public abstract indexOfElement(okio.ByteString, long):long {
    }
    public abstract inputStream():java.io.InputStream {
    }
    public abstract rangeEquals(long, okio.ByteString):boolean {
    }
    public abstract rangeEquals(long, okio.ByteString, int, int):boolean {
    }
    public abstract read(byte[]):int {
    }
    public abstract read(byte[], int, int):int {
    }
    public abstract readAll(okio.Sink):long {
    }
    public abstract readByte():byte {
    }
    public abstract readByteArray():byte[] {
    }
    public abstract readByteArray(long):byte[] {
    }
    public abstract readByteString():okio.ByteString {
    }
    public abstract readByteString(long):okio.ByteString {
    }
    public abstract readDecimalLong():long {
    }
    public abstract readFully(okio.Buffer, long):void {
    }
    public abstract readFully(byte[]):void {
    }
    public abstract readHexadecimalUnsignedLong():long {
    }
    public abstract readInt():int {
    }
    public abstract readIntLe():int {
    }
    public abstract readLong():long {
    }
    public abstract readLongLe():long {
    }
    public abstract readShort():short {
    }
    public abstract readShortLe():short {
    }
    public abstract readString(long, java.nio.charset.Charset):java.lang.String {
    }
    public abstract readString(java.nio.charset.Charset):java.lang.String {
    }
    public abstract readUtf8():java.lang.String {
    }
    public abstract readUtf8(long):java.lang.String {
    }
    public abstract readUtf8CodePoint():int {
    }
    public abstract readUtf8Line():java.lang.String {
    }
    public abstract readUtf8LineStrict():java.lang.String {
    }
    public abstract readUtf8LineStrict(long):java.lang.String {
    }
    public abstract request(long):boolean {
    }
    public abstract require(long):void {
    }
    public abstract select(okio.Options):int {
    }
    public abstract skip(long):void {
    }
}
