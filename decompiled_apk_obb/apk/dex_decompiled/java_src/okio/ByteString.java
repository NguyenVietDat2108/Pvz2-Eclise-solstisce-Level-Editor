package okio;
// SourceFile: ByteString.java from classes.dex
public class ByteString implements java.io.Serializable, java.lang.Comparable {
    public static final okio.ByteString EMPTY;
    static final char[] HEX_DIGITS;
    private static final long serialVersionUID;
    final byte[] data;
    int hashCode;
    java.lang.String utf8;

    static <clinit>():void {
        // registers=1, insnsUnits=40, instructions=11, tries=0
        // type-ref: char[]
        // type-ref: byte[]
        // field-ref: okio.ByteString->HEX_DIGITS:char[]
        // field-ref: okio.ByteString->EMPTY:okio.ByteString
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
    }
    <init>(byte[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    static codePointIndexToCharIndex(java.lang.String, int):int {
        // registers=7, insnsUnits=49, instructions=28, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.codePointAt(int):int
        // invoke: java.lang.Character.isISOControl(int):boolean
        // invoke: java.lang.Character.charCount(int):int
        // invoke: java.lang.String.length():int
    }
    public static decodeBase64(java.lang.String):okio.ByteString {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // const-string: "base64 == null"
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Base64.decode(java.lang.String):byte[]
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static decodeHex(java.lang.String):okio.ByteString {
        // registers=6, insnsUnits=88, instructions=46, tries=0
        // const-string: "Unexpected hex string: "
        // const-string: "hex == null"
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okio.ByteString.decodeHexDigit(char):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okio.ByteString.decodeHexDigit(char):int
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static decodeHexDigit(char):int {
        // registers=4, insnsUnits=56, instructions=30, tries=0
        // const-string: "Unexpected hex digit: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private digest(java.lang.String):okio.ByteString {
        // registers=3, insnsUnits=22, instructions=12, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static encodeString(java.lang.String, java.nio.charset.Charset):okio.ByteString {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // const-string: "charset == null"
        // const-string: "s == null"
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static encodeUtf8(java.lang.String):okio.ByteString {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "s == null"
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okio.ByteString->utf8:java.lang.String
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private hmac(java.lang.String, okio.ByteString):okio.ByteString {
        // registers=5, insnsUnits=41, instructions=21, tries=1
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.AssertionError
        // field-ref: okio.ByteString->data:byte[]
        // invoke: javax.crypto.Mac.getInstance(java.lang.String):javax.crypto.Mac
        // invoke: okio.ByteString.toByteArray():byte[]
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.Mac.init(java.security.Key):void
        // invoke: javax.crypto.Mac.doFinal(byte[]):byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.Throwable):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static of(java.nio.ByteBuffer):okio.ByteString {
        // registers=2, insnsUnits=25, instructions=12, tries=0
        // const-string: "data == null"
        // type-ref: byte[]
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static of(byte[]):okio.ByteString {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // const-string: "data == null"
        // type-ref: okio.ByteString
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: byte[].clone():java.lang.Object
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static of(byte[], int, int):okio.ByteString {
        // registers=10, insnsUnits=29, instructions=16, tries=0
        // const-string: "data == null"
        // type-ref: byte[]
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Util.checkOffsetAndCount(long, long, long):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static read(java.io.InputStream, int):okio.ByteString {
        // registers=6, insnsUnits=65, instructions=34, tries=0
        // const-string: "byteCount < 0: "
        // const-string: "in == null"
        // type-ref: byte[]
        // type-ref: java.io.EOFException
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private readObject(java.io.ObjectInputStream):void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "data"
        // type-ref: okio.ByteString
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.AssertionError
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.io.ObjectInputStream.readInt():int
        // invoke: okio.ByteString.read(java.io.InputStream, int):okio.ByteString
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.AssertionError.<init>():void
        // invoke: java.lang.AssertionError.<init>():void
    }
    private writeObject(java.io.ObjectOutputStream):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.io.ObjectOutputStream.writeInt(int):void
        // invoke: java.io.ObjectOutputStream.write(byte[]):void
    }
    public asByteBuffer():java.nio.ByteBuffer {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asReadOnlyBuffer():java.nio.ByteBuffer
    }
    public base64():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.Base64.encode(byte[]):java.lang.String
    }
    public base64Url():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.Base64.encodeUrl(byte[]):java.lang.String
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: okio.ByteString
        // invoke: okio.ByteString.compareTo(okio.ByteString):int
    }
    public compareTo(okio.ByteString):int {
        // registers=11, insnsUnits=48, instructions=30, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.size():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: okio.ByteString.getByte(int):byte
    }
    public final endsWith(okio.ByteString):boolean {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.rangeEquals(int, okio.ByteString, int, int):boolean
    }
    public final endsWith(byte[]):boolean {
        // registers=5, insnsUnits=13, instructions=9, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.rangeEquals(int, byte[], int, int):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=30, instructions=19, tries=0
        // type-ref: okio.ByteString
        // type-ref: okio.ByteString
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.rangeEquals(int, byte[], int, int):boolean
    }
    public getByte(int):byte {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: okio.ByteString->data:byte[]
    }
    public hashCode():int {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: okio.ByteString->hashCode:int
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->hashCode:int
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    public hex():java.lang.String {
        // registers=10, insnsUnits=43, instructions=24, tries=0
        // type-ref: char[]
        // type-ref: java.lang.String
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->HEX_DIGITS:char[]
        // invoke: java.lang.String.<init>(char[]):void
    }
    public hmacSha1(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "HmacSHA1"
        // invoke: okio.ByteString.hmac(java.lang.String, okio.ByteString):okio.ByteString
    }
    public hmacSha256(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "HmacSHA256"
        // invoke: okio.ByteString.hmac(java.lang.String, okio.ByteString):okio.ByteString
    }
    public hmacSha512(okio.ByteString):okio.ByteString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "HmacSHA512"
        // invoke: okio.ByteString.hmac(java.lang.String, okio.ByteString):okio.ByteString
    }
    public final indexOf(okio.ByteString):int {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: okio.ByteString.internalArray():byte[]
        // invoke: okio.ByteString.indexOf(byte[], int):int
    }
    public final indexOf(okio.ByteString, int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.ByteString.internalArray():byte[]
        // invoke: okio.ByteString.indexOf(byte[], int):int
    }
    public final indexOf(byte[]):int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: okio.ByteString.indexOf(byte[], int):int
    }
    public indexOf(byte[], int):int {
        // registers=7, insnsUnits=27, instructions=18, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.lang.Math.max(int, int):int
        // invoke: okio.Util.arrayRangeEquals(byte[], int, byte[], int, int):boolean
    }
    internalArray():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okio.ByteString->data:byte[]
    }
    public final lastIndexOf(okio.ByteString):int {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: okio.ByteString.internalArray():byte[]
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.lastIndexOf(byte[], int):int
    }
    public final lastIndexOf(okio.ByteString, int):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.ByteString.internalArray():byte[]
        // invoke: okio.ByteString.lastIndexOf(byte[], int):int
    }
    public final lastIndexOf(byte[]):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.lastIndexOf(byte[], int):int
    }
    public lastIndexOf(byte[], int):int {
        // registers=6, insnsUnits=27, instructions=18, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: okio.Util.arrayRangeEquals(byte[], int, byte[], int, int):boolean
    }
    public md5():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "MD5"
        // invoke: okio.ByteString.digest(java.lang.String):okio.ByteString
    }
    public rangeEquals(int, okio.ByteString, int, int):boolean {
        // registers=6, insnsUnits=7, instructions=4, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.ByteString.rangeEquals(int, byte[], int, int):boolean
    }
    public rangeEquals(int, byte[], int, int):boolean {
        // registers=7, insnsUnits=24, instructions=16, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.Util.arrayRangeEquals(byte[], int, byte[], int, int):boolean
    }
    public sha1():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-1"
        // invoke: okio.ByteString.digest(java.lang.String):okio.ByteString
    }
    public sha256():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-256"
        // invoke: okio.ByteString.digest(java.lang.String):okio.ByteString
    }
    public sha512():okio.ByteString {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "SHA-512"
        // invoke: okio.ByteString.digest(java.lang.String):okio.ByteString
    }
    public size():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: okio.ByteString->data:byte[]
    }
    public final startsWith(okio.ByteString):boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.rangeEquals(int, okio.ByteString, int, int):boolean
    }
    public final startsWith(byte[]):boolean {
        // registers=4, insnsUnits=7, instructions=5, tries=0
        // invoke: okio.ByteString.rangeEquals(int, byte[], int, int):boolean
    }
    public string(java.nio.charset.Charset):java.lang.String {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "charset == null"
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public substring(int):okio.ByteString {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.ByteString.substring(int, int):okio.ByteString
    }
    public substring(int, int):okio.ByteString {
        // registers=6, insnsUnits=76, instructions=38, tries=0
        // const-string: "endIndex < beginIndex"
        // const-string: "endIndex > length("
        // const-string: ")"
        // const-string: "beginIndex < 0"
        // type-ref: byte[]
        // type-ref: okio.ByteString
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: okio.ByteString.<init>(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public toAsciiLowercase():okio.ByteString {
        // registers=7, insnsUnits=58, instructions=34, tries=0
        // type-ref: byte[]
        // type-ref: okio.ByteString
        // field-ref: okio.ByteString->data:byte[]
        // invoke: byte[].clone():java.lang.Object
        // invoke: okio.ByteString.<init>(byte[]):void
    }
    public toAsciiUppercase():okio.ByteString {
        // registers=7, insnsUnits=58, instructions=34, tries=0
        // type-ref: byte[]
        // type-ref: okio.ByteString
        // field-ref: okio.ByteString->data:byte[]
        // invoke: byte[].clone():java.lang.Object
        // invoke: okio.ByteString.<init>(byte[]):void
    }
    public toByteArray():byte[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: okio.ByteString->data:byte[]
        // invoke: byte[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=9, insnsUnits=181, instructions=86, tries=0
        // const-string: "[size=0]"
        // const-string: "…]"
        // const-string: "[size="
        // const-string: "]"
        // const-string: "[hex="
        // const-string: " hex="
        // const-string: "\\"
        // const-string: "\\\\"
        // const-string: "\n"
        // const-string: "\\n"
        // const-string: "\r"
        // const-string: "\\r"
        // const-string: " text="
        // const-string: "[text="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: okio.ByteString.codePointIndexToCharIndex(java.lang.String, int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.ByteString.hex():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.ByteString.substring(int, int):okio.ByteString
        // invoke: okio.ByteString.hex():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public utf8():java.lang.String {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: okio.ByteString->utf8:java.lang.String
        // field-ref: okio.ByteString->data:byte[]
        // field-ref: okio.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okio.ByteString->utf8:java.lang.String
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    public write(java.io.OutputStream):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "out == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okio.ByteString->data:byte[]
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    write(okio.Buffer):void {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: okio.ByteString->data:byte[]
        // invoke: okio.Buffer.write(byte[], int, int):okio.Buffer
    }
}
