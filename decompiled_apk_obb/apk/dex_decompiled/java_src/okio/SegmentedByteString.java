package okio;
// SourceFile: SegmentedByteString.java from classes.dex
final class SegmentedByteString extends okio.ByteString {
    final int[] directory;
    final byte[][] segments;

    <init>(okio.Buffer, int):void {
        // registers=10, insnsUnits=95, instructions=55, tries=0
        // const-string: "s.limit == s.pos"
        // type-ref: java.lang.AssertionError
        // type-ref: byte[][]
        // type-ref: int[]
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.Segment->data:byte[]
        // field-ref: okio.Segment->limit:int
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.Segment->pos:int
        // field-ref: okio.Segment->shared:boolean
        // field-ref: okio.Segment->next:okio.Segment
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    private segment(int):int {
        // registers=5, insnsUnits=18, instructions=11, tries=0
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // invoke: java.util.Arrays.binarySearch(int[], int, int, int):int
    }
    private toByteString():okio.ByteString {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.ByteString
        // invoke: okio.SegmentedByteString.toByteArray():byte[]
        // invoke: okio.ByteString.<init>(byte[]):void
    }
    private writeReplace():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
    }
    public asByteBuffer():java.nio.ByteBuffer {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: okio.SegmentedByteString.toByteArray():byte[]
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asReadOnlyBuffer():java.nio.ByteBuffer
    }
    public base64():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
    }
    public base64Url():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.base64Url():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=34, instructions=20, tries=0
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // invoke: okio.ByteString.size():int
        // invoke: okio.SegmentedByteString.size():int
        // invoke: okio.SegmentedByteString.size():int
        // invoke: okio.SegmentedByteString.rangeEquals(int, okio.ByteString, int, int):boolean
    }
    public getByte(int):byte {
        // registers=9, insnsUnits=45, instructions=27, tries=0
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.SegmentedByteString.segment(int):int
    }
    public hashCode():int {
        // registers=9, insnsUnits=46, instructions=29, tries=0
        // field-ref: okio.SegmentedByteString->hashCode:int
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->hashCode:int
    }
    public hex():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.hex():java.lang.String
    }
    public hmacSha1(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.hmacSha1(okio.ByteString):okio.ByteString
    }
    public hmacSha256(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.hmacSha256(okio.ByteString):okio.ByteString
    }
    public indexOf(byte[], int):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.indexOf(byte[], int):int
    }
    internalArray():byte[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okio.SegmentedByteString.toByteArray():byte[]
    }
    public lastIndexOf(byte[], int):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.lastIndexOf(byte[], int):int
    }
    public md5():okio.ByteString {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.md5():okio.ByteString
    }
    public rangeEquals(int, okio.ByteString, int, int):boolean {
        // registers=12, insnsUnits=67, instructions=43, tries=0
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // invoke: okio.SegmentedByteString.size():int
        // invoke: okio.SegmentedByteString.segment(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okio.ByteString.rangeEquals(int, byte[], int, int):boolean
    }
    public rangeEquals(int, byte[], int, int):boolean {
        // registers=12, insnsUnits=73, instructions=47, tries=0
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // invoke: okio.SegmentedByteString.size():int
        // invoke: okio.SegmentedByteString.segment(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okio.Util.arrayRangeEquals(byte[], int, byte[], int, int):boolean
    }
    public sha1():okio.ByteString {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.sha1():okio.ByteString
    }
    public sha256():okio.ByteString {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.sha256():okio.ByteString
    }
    public size():int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
    }
    public string(java.nio.charset.Charset):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.string(java.nio.charset.Charset):java.lang.String
    }
    public substring(int):okio.ByteString {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.substring(int):okio.ByteString
    }
    public substring(int, int):okio.ByteString {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.substring(int, int):okio.ByteString
    }
    public toAsciiLowercase():okio.ByteString {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.toAsciiLowercase():okio.ByteString
    }
    public toAsciiUppercase():okio.ByteString {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.toAsciiUppercase():okio.ByteString
    }
    public toByteArray():byte[] {
        // registers=9, insnsUnits=38, instructions=22, tries=0
        // type-ref: byte[]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.toString():java.lang.String
    }
    public utf8():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.SegmentedByteString.toByteString():okio.ByteString
        // invoke: okio.ByteString.utf8():java.lang.String
    }
    public write(java.io.OutputStream):void {
        // registers=8, insnsUnits=41, instructions=24, tries=0
        // const-string: "out == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    write(okio.Buffer):void {
        // registers=13, insnsUnits=60, instructions=35, tries=0
        // type-ref: okio.Segment
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.SegmentedByteString->directory:int[]
        // field-ref: okio.SegmentedByteString->segments:byte[][]
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Segment->next:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Buffer->head:okio.Segment
        // field-ref: okio.Segment->prev:okio.Segment
        // field-ref: okio.Buffer->size:long
        // field-ref: okio.Buffer->size:long
        // invoke: okio.Segment.<init>(byte[], int, int, boolean, boolean):void
        // invoke: okio.Segment.push(okio.Segment):okio.Segment
    }
}
