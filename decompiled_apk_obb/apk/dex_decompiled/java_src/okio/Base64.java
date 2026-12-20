package okio;
// SourceFile: Base64.java from classes.dex
final class Base64 {
    private static final byte[] MAP;
    private static final byte[] URL_MAP;

    static <clinit>():void {
        // registers=2, insnsUnits=90, instructions=9, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: okio.Base64->MAP:byte[]
        // field-ref: okio.Base64->URL_MAP:byte[]
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static decode(java.lang.String):byte[] {
        // registers=16, insnsUnits=206, instructions=121, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static encode(byte[]):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.Base64->MAP:byte[]
        // invoke: okio.Base64.encode(byte[], byte[]):java.lang.String
    }
    private static encode(byte[], byte[]):java.lang.String {
        // registers=11, insnsUnits=186, instructions=105, tries=1
        // const-string: "US-ASCII"
        // type-ref: byte[]
        // type-ref: java.lang.String
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static encodeUrl(byte[]):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.Base64->URL_MAP:byte[]
        // invoke: okio.Base64.encode(byte[], byte[]):java.lang.String
    }
}
