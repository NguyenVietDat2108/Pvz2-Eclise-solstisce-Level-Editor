package okhttp3.internal;
// SourceFile: Util.java from classes.dex
public final class Util {
    public static final byte[] EMPTY_BYTE_ARRAY;
    public static final okhttp3.RequestBody EMPTY_REQUEST;
    public static final okhttp3.ResponseBody EMPTY_RESPONSE;
    public static final java.lang.String[] EMPTY_STRING_ARRAY;
    public static final java.nio.charset.Charset ISO_8859_1;
    public static final java.util.Comparator NATURAL_ORDER;
    public static final java.util.TimeZone UTC;
    private static final java.nio.charset.Charset UTF_16_BE;
    private static final okio.ByteString UTF_16_BE_BOM;
    private static final java.nio.charset.Charset UTF_16_LE;
    private static final okio.ByteString UTF_16_LE_BOM;
    private static final java.nio.charset.Charset UTF_32_BE;
    private static final okio.ByteString UTF_32_BE_BOM;
    private static final java.nio.charset.Charset UTF_32_LE;
    private static final okio.ByteString UTF_32_LE_BOM;
    public static final java.nio.charset.Charset UTF_8;
    private static final okio.ByteString UTF_8_BOM;
    private static final java.util.regex.Pattern VERIFY_AS_IP_ADDRESS;
    private static final java.lang.reflect.Method addSuppressedExceptionMethod;

    static <clinit>():void {
        // registers=6, insnsUnits=151, instructions=77, tries=1
        // const-string: "efbbbf"
        // const-string: "feff"
        // const-string: "fffe"
        // const-string: "0000ffff"
        // const-string: "ffff0000"
        // const-string: "UTF-8"
        // const-string: "ISO-8859-1"
        // const-string: "UTF-16BE"
        // const-string: "UTF-16LE"
        // const-string: "UTF-32BE"
        // const-string: "UTF-32LE"
        // const-string: "GMT"
        // const-string: "addSuppressed"
        // const-string: "([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)"
        // type-ref: byte[]
        // type-ref: java.lang.String[]
        // type-ref: okhttp3.internal.Util$1
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Throwable
        // field-ref: okhttp3.internal.Util->EMPTY_BYTE_ARRAY:byte[]
        // field-ref: okhttp3.internal.Util->EMPTY_STRING_ARRAY:java.lang.String[]
        // field-ref: okhttp3.internal.Util->EMPTY_RESPONSE:okhttp3.ResponseBody
        // field-ref: okhttp3.internal.Util->EMPTY_REQUEST:okhttp3.RequestBody
        // field-ref: okhttp3.internal.Util->UTF_8_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_16_BE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_16_LE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_32_BE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_32_LE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->ISO_8859_1:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_16_BE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_16_LE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_32_BE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_32_LE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTC:java.util.TimeZone
        // field-ref: okhttp3.internal.Util->NATURAL_ORDER:java.util.Comparator
        // field-ref: okhttp3.internal.Util->addSuppressedExceptionMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.Util->VERIFY_AS_IP_ADDRESS:java.util.regex.Pattern
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, byte[]):okhttp3.ResponseBody
        // invoke: okhttp3.RequestBody.create(okhttp3.MediaType, byte[]):okhttp3.RequestBody
        // invoke: okio.ByteString.decodeHex(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.decodeHex(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.decodeHex(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.decodeHex(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.decodeHex(java.lang.String):okio.ByteString
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: okhttp3.internal.Util$1.<init>():void
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addSuppressedIfPossible(java.lang.Throwable, java.lang.Throwable):void {
        // registers=5, insnsUnits=14, instructions=8, tries=1
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.Util->addSuppressedExceptionMethod:java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
    public static assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError {
        // registers=3, insnsUnits=9, instructions=4, tries=1
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public static bomAwareCharset(okio.BufferedSource, java.nio.charset.Charset):java.nio.charset.Charset {
        // registers=6, insnsUnits=98, instructions=52, tries=0
        // field-ref: okhttp3.internal.Util->UTF_8_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_16_BE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_16_BE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_16_LE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_16_LE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_32_BE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_32_BE:java.nio.charset.Charset
        // field-ref: okhttp3.internal.Util->UTF_32_LE_BOM:okio.ByteString
        // field-ref: okhttp3.internal.Util->UTF_32_LE:java.nio.charset.Charset
        // invoke: okio.BufferedSource.rangeEquals(long, okio.ByteString):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.rangeEquals(long, okio.ByteString):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.rangeEquals(long, okio.ByteString):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.rangeEquals(long, okio.ByteString):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okio.BufferedSource.rangeEquals(long, okio.ByteString):boolean
        // invoke: okio.ByteString.size():int
        // invoke: okio.BufferedSource.skip(long):void
    }
    public static canonicalizeHost(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=116, instructions=62, tries=1
        // const-string: ":"
        // const-string: "["
        // const-string: "]"
        // const-string: "Invalid IPv6 address: '"
        // const-string: "'"
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.decodeIpv6(java.lang.String, int, int):java.net.InetAddress
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.decodeIpv6(java.lang.String, int, int):java.net.InetAddress
        // invoke: java.net.InetAddress.getAddress():byte[]
        // invoke: okhttp3.internal.Util.inet6AddressToAscii(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.net.IDN.toASCII(java.lang.String):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: okhttp3.internal.Util.containsInvalidHostnameAsciiCodes(java.lang.String):boolean
    }
    public static checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int {
        // registers=10, insnsUnits=102, instructions=47, tries=0
        // const-string: "unit == null"
        // const-string: " too small."
        // const-string: " too large."
        // const-string: " < 0"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static checkOffsetAndCount(long, long, long):void {
        // registers=11, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public static closeQuietly(java.io.Closeable):void {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // invoke: java.io.Closeable.close():void
    }
    public static closeQuietly(java.net.ServerSocket):void {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // invoke: java.net.ServerSocket.close():void
    }
    public static closeQuietly(java.net.Socket):void {
        // registers=2, insnsUnits=18, instructions=12, tries=1
        // invoke: java.net.Socket.close():void
        // invoke: okhttp3.internal.Util.isAndroidGetsocknameError(java.lang.AssertionError):boolean
    }
    public static concat(java.lang.String[], java.lang.String):java.lang.String[] {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.String[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private static containsInvalidHostnameAsciiCodes(java.lang.String):boolean {
        // registers=6, insnsUnits=37, instructions=23, tries=0
        // const-string: " #%/:?@[\\]"
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.indexOf(int):int
    }
    public static decodeHexDigit(char):int {
        // registers=3, insnsUnits=33, instructions=20, tries=0
    }
    private static decodeIpv4Suffix(java.lang.String, int, int, byte[], int):boolean {
        // registers=12, insnsUnits=75, instructions=48, tries=0
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
    }
    private static decodeIpv6(java.lang.String, int, int):java.net.InetAddress {
        // registers=14, insnsUnits=152, instructions=93, tries=1
        // const-string: "::"
        // const-string: ":"
        // const-string: "."
        // type-ref: byte[]
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.String.regionMatches(int, java.lang.String, int, int):boolean
        // invoke: java.lang.String.regionMatches(int, java.lang.String, int, int):boolean
        // invoke: java.lang.String.regionMatches(int, java.lang.String, int, int):boolean
        // invoke: okhttp3.internal.Util.decodeIpv4Suffix(java.lang.String, int, int, byte[], int):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.decodeHexDigit(char):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.Arrays.fill(byte[], int, int, byte):void
        // invoke: java.net.InetAddress.getByAddress(byte[]):java.net.InetAddress
        // invoke: java.lang.AssertionError.<init>():void
    }
    public static delimiterOffset(java.lang.String, int, int, char):int {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: java.lang.String.charAt(int):char
    }
    public static delimiterOffset(java.lang.String, int, int, java.lang.String):int {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.indexOf(int):int
    }
    public static discard(okio.Source, int, java.util.concurrent.TimeUnit):boolean {
        // registers=3, insnsUnits=7, instructions=5, tries=1
        // invoke: okhttp3.internal.Util.skipAll(okio.Source, int, java.util.concurrent.TimeUnit):boolean
    }
    public static equal(java.lang.Object, java.lang.Object):boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static format(java.lang.String, java.lang.Object[]):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static hostHeader(okhttp3.HttpUrl, boolean):java.lang.String {
        // registers=5, insnsUnits=82, instructions=38, tries=0
        // const-string: ":"
        // const-string: "["
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.HttpUrl.scheme():java.lang.String
        // invoke: okhttp3.HttpUrl.defaultPort(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static immutableList(java.util.List):java.util.List {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public static immutableList(java.lang.Object[]):java.util.List {
        // registers=1, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Object[].clone():java.lang.Object
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public static immutableMap(java.util.Map):java.util.Map {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.util.LinkedHashMap
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public static indexOf(java.util.Comparator, java.lang.String[], java.lang.String):int {
        // registers=6, insnsUnits=18, instructions=12, tries=0
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static indexOfControlOrNonAscii(java.lang.String):int {
        // registers=5, insnsUnits=26, instructions=16, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    private static inet6AddressToAscii(byte[]):java.lang.String {
        // registers=9, insnsUnits=89, instructions=51, tries=0
        // type-ref: okio.Buffer
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeHexadecimalUnsignedLong(long):okio.Buffer
        // invoke: okio.Buffer.readUtf8():java.lang.String
    }
    public static intersect(java.util.Comparator, java.lang.String[], java.lang.String[]):java.lang.String[] {
        // registers=11, insnsUnits=47, instructions=27, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public static isAndroidGetsocknameError(java.lang.AssertionError):boolean {
        // registers=2, insnsUnits=28, instructions=16, tries=0
        // const-string: "getsockname failed"
        // invoke: java.lang.AssertionError.getCause():java.lang.Throwable
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static nonEmptyIntersection(java.util.Comparator, java.lang.String[], java.lang.String[]):boolean {
        // registers=10, insnsUnits=39, instructions=26, tries=0
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public static platformTrustManager():javax.net.ssl.X509TrustManager {
        // registers=4, insnsUnits=69, instructions=36, tries=1
        // const-string: "Unexpected default trust managers:"
        // const-string: "No System TLS"
        // type-ref: java.security.KeyStore
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: javax.net.ssl.TrustManagerFactory.getDefaultAlgorithm():java.lang.String
        // invoke: javax.net.ssl.TrustManagerFactory.getInstance(java.lang.String):javax.net.ssl.TrustManagerFactory
        // invoke: javax.net.ssl.TrustManagerFactory.init(java.security.KeyStore):void
        // invoke: javax.net.ssl.TrustManagerFactory.getTrustManagers():javax.net.ssl.TrustManager[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public static skipAll(okio.Source, int, java.util.concurrent.TimeUnit):boolean {
        // registers=14, insnsUnits=135, instructions=71, tries=1
        // type-ref: okio.Buffer
        // invoke: java.lang.System.nanoTime():long
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.hasDeadline():boolean
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.deadlineNanoTime():long
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: java.util.concurrent.TimeUnit.toNanos(long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.Timeout.deadlineNanoTime(long):okio.Timeout
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okio.Buffer.clear():void
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.clearDeadline():okio.Timeout
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.deadlineNanoTime(long):okio.Timeout
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.clearDeadline():okio.Timeout
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.deadlineNanoTime(long):okio.Timeout
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.clearDeadline():okio.Timeout
        // invoke: okio.Source.timeout():okio.Timeout
        // invoke: okio.Timeout.deadlineNanoTime(long):okio.Timeout
    }
    public static skipLeadingAsciiWhitespace(java.lang.String, int, int):int {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // invoke: java.lang.String.charAt(int):char
    }
    public static skipTrailingAsciiWhitespace(java.lang.String, int, int):int {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // invoke: java.lang.String.charAt(int):char
    }
    public static threadFactory(java.lang.String, boolean):java.util.concurrent.ThreadFactory {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.internal.Util$2
        // invoke: okhttp3.internal.Util$2.<init>(java.lang.String, boolean):void
    }
    public static toHeaders(java.util.List):okhttp3.Headers {
        // registers=5, insnsUnits=44, instructions=22, tries=0
        // type-ref: okhttp3.Headers$Builder
        // type-ref: okhttp3.internal.http2.Header
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: okhttp3.internal.Internal.addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
    }
    public static trimSubstring(java.lang.String, int, int):java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: okhttp3.internal.Util.skipLeadingAsciiWhitespace(java.lang.String, int, int):int
        // invoke: okhttp3.internal.Util.skipTrailingAsciiWhitespace(java.lang.String, int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public static verifyAsIpAddress(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.internal.Util->VERIFY_AS_IP_ADDRESS:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
}
