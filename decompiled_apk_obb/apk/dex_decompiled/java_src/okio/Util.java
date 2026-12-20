package okio;
// SourceFile: Util.java from classes.dex
final class Util {
    public static final java.nio.charset.Charset UTF_8;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "UTF-8"
        // field-ref: okio.Util->UTF_8:java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static arrayRangeEquals(byte[], int, byte[], int, int):boolean {
        // registers=9, insnsUnits=20, instructions=13, tries=0
    }
    public static checkOffsetAndCount(long, long, long):void {
        // registers=11, insnsUnits=55, instructions=30, tries=0
        // const-string: "size=%s offset=%s byteCount=%s"
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public static reverseBytesInt(int):int {
        // registers=3, insnsUnits=24, instructions=15, tries=0
    }
    public static reverseBytesLong(long):long {
        // registers=10, insnsUnits=59, instructions=36, tries=0
    }
    public static reverseBytesShort(short):short {
        // registers=2, insnsUnits=17, instructions=10, tries=0
    }
    public static sneakyRethrow(java.lang.Throwable):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: okio.Util.sneakyThrow2(java.lang.Throwable):void
    }
    private static sneakyThrow2(java.lang.Throwable):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
