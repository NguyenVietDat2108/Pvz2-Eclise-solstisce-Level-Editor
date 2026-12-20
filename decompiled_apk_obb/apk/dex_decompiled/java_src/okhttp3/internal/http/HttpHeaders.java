package okhttp3.internal.http;
// SourceFile: HttpHeaders.java from classes2.dex
public final class HttpHeaders {
    private static final okio.ByteString QUOTED_STRING_DELIMITERS;
    private static final okio.ByteString TOKEN_DELIMITERS;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // const-string: "\"\\"
        // const-string: "\t ,="
        // field-ref: okhttp3.internal.http.HttpHeaders->QUOTED_STRING_DELIMITERS:okio.ByteString
        // field-ref: okhttp3.internal.http.HttpHeaders->TOKEN_DELIMITERS:okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static contentLength(okhttp3.Headers):long {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "Content-Length"
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.stringToLong(java.lang.String):long
    }
    public static contentLength(okhttp3.Response):long {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.contentLength(okhttp3.Headers):long
    }
    public static hasBody(okhttp3.Response):boolean {
        // registers=9, insnsUnits=67, instructions=37, tries=0
        // const-string: "HEAD"
        // const-string: "Transfer-Encoding"
        // const-string: "chunked"
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.internal.http.HttpHeaders.contentLength(okhttp3.Response):long
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static hasVaryAll(okhttp3.Headers):boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "*"
        // invoke: okhttp3.internal.http.HttpHeaders.varyFields(okhttp3.Headers):java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public static hasVaryAll(okhttp3.Response):boolean {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.hasVaryAll(okhttp3.Headers):boolean
    }
    private static parseChallengeHeader(java.util.List, okio.Buffer):void {
        // registers=10, insnsUnits=202, instructions=105, tries=0
        // type-ref: okhttp3.Challenge
        // type-ref: okhttp3.Challenge
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.LinkedHashMap
        // type-ref: okhttp3.Challenge
        // type-ref: java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespaceAndCommas(okio.Buffer):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.readToken(okio.Buffer):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespaceAndCommas(okio.Buffer):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.readToken(okio.Buffer):java.lang.String
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: okhttp3.Challenge.<init>(java.lang.String, java.util.Map):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.skipAll(okio.Buffer, byte):int
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespaceAndCommas(okio.Buffer):boolean
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.internal.http.HttpHeaders.repeat(char, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Collections.singletonMap(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: okhttp3.Challenge.<init>(java.lang.String, java.util.Map):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: okhttp3.internal.http.HttpHeaders.skipAll(okio.Buffer, byte):int
        // invoke: okhttp3.internal.http.HttpHeaders.readToken(okio.Buffer):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespaceAndCommas(okio.Buffer):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.skipAll(okio.Buffer, byte):int
        // invoke: okhttp3.Challenge.<init>(java.lang.String, java.util.Map):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespaceAndCommas(okio.Buffer):boolean
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okhttp3.internal.http.HttpHeaders.readQuotedString(okio.Buffer):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.readToken(okio.Buffer):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.http.HttpHeaders.skipWhitespaceAndCommas(okio.Buffer):boolean
        // invoke: okio.Buffer.exhausted():boolean
    }
    public static parseChallenges(okhttp3.Headers, java.lang.String):java.util.List {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: okio.Buffer
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: okhttp3.internal.http.HttpHeaders.parseChallengeHeader(java.util.List, okio.Buffer):void
    }
    public static parseSeconds(java.lang.String, int):int {
        // registers=5, insnsUnits=25, instructions=14, tries=1
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private static readQuotedString(okio.Buffer):java.lang.String {
        // registers=13, insnsUnits=75, instructions=38, tries=0
        // type-ref: okio.Buffer
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.internal.http.HttpHeaders->QUOTED_STRING_DELIMITERS:okio.ByteString
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.indexOfElement(okio.ByteString):long
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    private static readToken(okio.Buffer):java.lang.String {
        // registers=6, insnsUnits=35, instructions=19, tries=1
        // type-ref: java.lang.AssertionError
        // field-ref: okhttp3.internal.http.HttpHeaders->TOKEN_DELIMITERS:okio.ByteString
        // invoke: okio.Buffer.indexOfElement(okio.ByteString):long
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.readUtf8(long):java.lang.String
        // invoke: java.lang.AssertionError.<init>():void
    }
    public static receiveHeaders(okhttp3.CookieJar, okhttp3.HttpUrl, okhttp3.Headers):void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: okhttp3.CookieJar->NO_COOKIES:okhttp3.CookieJar
        // invoke: okhttp3.Cookie.parseAll(okhttp3.HttpUrl, okhttp3.Headers):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: okhttp3.CookieJar.saveFromResponse(okhttp3.HttpUrl, java.util.List):void
    }
    private static repeat(char, int):java.lang.String {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: char[]
        // type-ref: java.lang.String
        // invoke: java.util.Arrays.fill(char[], char):void
        // invoke: java.lang.String.<init>(char[]):void
    }
    private static skipAll(okio.Buffer, byte):int {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.readByte():byte
    }
    public static skipUntil(java.lang.String, int, java.lang.String):int {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.indexOf(int):int
    }
    public static skipWhitespace(java.lang.String, int):int {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
    }
    private static skipWhitespaceAndCommas(okio.Buffer):boolean {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.Buffer.getByte(long):byte
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.readByte():byte
    }
    private static stringToLong(java.lang.String):long {
        // registers=3, insnsUnits=10, instructions=6, tries=1
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public static varyFields(okhttp3.Headers):java.util.Set {
        // registers=9, insnsUnits=68, instructions=37, tries=0
        // const-string: "Vary"
        // const-string: ","
        // type-ref: java.util.TreeSet
        // field-ref: java.lang.String->CASE_INSENSITIVE_ORDER:java.util.Comparator
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.TreeSet.<init>(java.util.Comparator):void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private static varyFields(okhttp3.Response):java.util.Set {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.varyFields(okhttp3.Headers):java.util.Set
    }
    public static varyHeaders(okhttp3.Headers, okhttp3.Headers):okhttp3.Headers {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // type-ref: okhttp3.Headers$Builder
        // type-ref: okhttp3.Headers$Builder
        // invoke: okhttp3.internal.http.HttpHeaders.varyFields(okhttp3.Headers):java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okhttp3.Headers$Builder.add(java.lang.String, java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
    }
    public static varyHeaders(okhttp3.Response):okhttp3.Headers {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // invoke: okhttp3.Response.networkResponse():okhttp3.Response
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.headers():okhttp3.Headers
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.varyHeaders(okhttp3.Headers, okhttp3.Headers):okhttp3.Headers
    }
    public static varyMatches(okhttp3.Response, okhttp3.Headers, okhttp3.Request):boolean {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.varyFields(okhttp3.Response):java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.Headers.values(java.lang.String):java.util.List
        // invoke: okhttp3.Request.headers(java.lang.String):java.util.List
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
    }
}
