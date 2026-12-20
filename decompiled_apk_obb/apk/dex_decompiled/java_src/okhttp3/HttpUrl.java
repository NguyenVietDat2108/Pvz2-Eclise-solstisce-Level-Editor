package okhttp3;
// SourceFile: HttpUrl.java from classes.dex
public final class HttpUrl {
    static final java.lang.String FORM_ENCODE_SET;
    static final java.lang.String FRAGMENT_ENCODE_SET;
    static final java.lang.String FRAGMENT_ENCODE_SET_URI;
    private static final char[] HEX_DIGITS;
    static final java.lang.String PASSWORD_ENCODE_SET;
    static final java.lang.String PATH_SEGMENT_ENCODE_SET;
    static final java.lang.String PATH_SEGMENT_ENCODE_SET_URI;
    static final java.lang.String QUERY_COMPONENT_ENCODE_SET;
    static final java.lang.String QUERY_COMPONENT_ENCODE_SET_URI;
    static final java.lang.String QUERY_COMPONENT_REENCODE_SET;
    static final java.lang.String QUERY_ENCODE_SET;
    static final java.lang.String USERNAME_ENCODE_SET;
    private final java.lang.String fragment;
    final java.lang.String host;
    private final java.lang.String password;
    private final java.util.List pathSegments;
    final int port;
    private final java.util.List queryNamesAndValues;
    final java.lang.String scheme;
    private final java.lang.String url;
    private final java.lang.String username;

    static <clinit>():void {
        // registers=1, insnsUnits=30, instructions=5, tries=0
        // type-ref: char[]
        // field-ref: okhttp3.HttpUrl->HEX_DIGITS:char[]
    }
    <init>(okhttp3.HttpUrl$Builder):void {
        // registers=6, insnsUnits=77, instructions=41, tries=0
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl->username:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl->password:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl->host:java.lang.String
        // field-ref: okhttp3.HttpUrl->port:int
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl->pathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedQueryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // field-ref: okhttp3.HttpUrl->fragment:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.effectivePort():int
        // invoke: okhttp3.HttpUrl.percentDecode(java.util.List, boolean):java.util.List
        // invoke: okhttp3.HttpUrl.percentDecode(java.util.List, boolean):java.util.List
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, boolean):java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.toString():java.lang.String
    }
    static canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String {
        // registers=20, insnsUnits=95, instructions=55, tries=0
        // type-ref: okio.Buffer
        // invoke: java.lang.String.codePointAt(int):int
        // invoke: java.lang.String.indexOf(int):int
        // invoke: okhttp3.HttpUrl.percentEncoded(java.lang.String, int, int):boolean
        // invoke: java.lang.Character.charCount(int):int
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeUtf8(java.lang.String, int, int):okio.Buffer
        // invoke: okhttp3.HttpUrl.canonicalize(okio.Buffer, java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):void
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    static canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean):java.lang.String {
        // registers=15, insnsUnits=17, instructions=13, tries=0
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
    }
    static canonicalize(java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String {
        // registers=16, insnsUnits=17, instructions=13, tries=0
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl.canonicalize(java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):java.lang.String
    }
    static canonicalize(okio.Buffer, java.lang.String, int, int, java.lang.String, boolean, boolean, boolean, boolean, java.nio.charset.Charset):void {
        // registers=16, insnsUnits=157, instructions=80, tries=0
        // const-string: "+"
        // const-string: "%2B"
        // type-ref: okio.Buffer
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.HttpUrl->HEX_DIGITS:char[]
        // invoke: java.lang.String.codePointAt(int):int
        // invoke: okio.Buffer.writeUtf8(java.lang.String):okio.Buffer
        // invoke: java.lang.String.indexOf(int):int
        // invoke: okhttp3.HttpUrl.percentEncoded(java.lang.String, int, int):boolean
        // invoke: okio.Buffer.writeUtf8CodePoint(int):okio.Buffer
        // invoke: okio.Buffer.<init>():void
        // invoke: java.nio.charset.Charset.equals(java.lang.Object):boolean
        // invoke: java.lang.Character.charCount(int):int
        // invoke: okio.Buffer.writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.Buffer
        // invoke: okio.Buffer.writeUtf8CodePoint(int):okio.Buffer
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.Buffer.readByte():byte
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: java.lang.Character.charCount(int):int
    }
    public static defaultPort(java.lang.String):int {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // const-string: "http"
        // const-string: "https"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static get(java.lang.String):okhttp3.HttpUrl {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.<init>():void
        // invoke: okhttp3.HttpUrl$Builder.parse(okhttp3.HttpUrl, java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.build():okhttp3.HttpUrl
    }
    public static get(java.net.URI):okhttp3.HttpUrl {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: java.net.URI.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
    }
    public static get(java.net.URL):okhttp3.HttpUrl {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
    }
    static namesAndValuesToQueryString(java.lang.StringBuilder, java.util.List):void {
        // registers=7, insnsUnits=45, instructions=22, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static parse(java.lang.String):okhttp3.HttpUrl {
        // registers=1, insnsUnits=7, instructions=5, tries=1
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
    }
    static pathSegmentsToString(java.lang.StringBuilder, java.util.List):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    static percentDecode(java.lang.String, int, int, boolean):java.lang.String {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // type-ref: okio.Buffer
        // invoke: java.lang.String.charAt(int):char
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.writeUtf8(java.lang.String, int, int):okio.Buffer
        // invoke: okhttp3.HttpUrl.percentDecode(okio.Buffer, java.lang.String, int, int, boolean):void
        // invoke: okio.Buffer.readUtf8():java.lang.String
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    static percentDecode(java.lang.String, boolean):java.lang.String {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, int, int, boolean):java.lang.String
    }
    private percentDecode(java.util.List, boolean):java.util.List {
        // registers=7, insnsUnits=37, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.HttpUrl.percentDecode(java.lang.String, boolean):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    static percentDecode(okio.Buffer, java.lang.String, int, int, boolean):void {
        // registers=10, insnsUnits=67, instructions=36, tries=0
        // invoke: java.lang.String.codePointAt(int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.decodeHexDigit(char):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.decodeHexDigit(char):int
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeByte(int):okio.Buffer
        // invoke: okio.Buffer.writeUtf8CodePoint(int):okio.Buffer
        // invoke: java.lang.Character.charCount(int):int
    }
    static percentEncoded(java.lang.String, int, int):boolean {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.decodeHexDigit(char):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: okhttp3.internal.Util.decodeHexDigit(char):int
    }
    static queryStringToNamesAndValues(java.lang.String):java.util.List {
        // registers=6, insnsUnits=68, instructions=35, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public encodedFragment():java.lang.String {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: okhttp3.HttpUrl->fragment:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int):java.lang.String
    }
    public encodedPassword():java.lang.String {
        // registers=4, insnsUnits=44, instructions=23, tries=0
        // const-string: ""
        // field-ref: okhttp3.HttpUrl->password:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public encodedPath():java.lang.String {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // const-string: "?#"
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public encodedPathSegments():java.util.List {
        // registers=7, insnsUnits=55, instructions=28, tries=0
        // const-string: "?#"
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public encodedQuery():java.lang.String {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, char):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public encodedUsername():java.lang.String {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // const-string: ""
        // const-string: ":@"
        // field-ref: okhttp3.HttpUrl->username:java.lang.String
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Util.delimiterOffset(java.lang.String, int, int, java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: okhttp3.HttpUrl
        // type-ref: okhttp3.HttpUrl
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public fragment():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->fragment:java.lang.String
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public host():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->host:java.lang.String
    }
    public isHttps():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "https"
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public newBuilder():okhttp3.HttpUrl$Builder {
        // registers=4, insnsUnits=69, instructions=34, tries=0
        // type-ref: okhttp3.HttpUrl$Builder
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedUsername:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->encodedPassword:java.lang.String
        // field-ref: okhttp3.HttpUrl->host:java.lang.String
        // field-ref: okhttp3.HttpUrl$Builder->host:java.lang.String
        // field-ref: okhttp3.HttpUrl->port:int
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
        // field-ref: okhttp3.HttpUrl->port:int
        // field-ref: okhttp3.HttpUrl$Builder->port:int
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedPathSegments:java.util.List
        // field-ref: okhttp3.HttpUrl$Builder->encodedFragment:java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.<init>():void
        // invoke: okhttp3.HttpUrl.encodedUsername():java.lang.String
        // invoke: okhttp3.HttpUrl.encodedPassword():java.lang.String
        // invoke: okhttp3.HttpUrl.defaultPort(java.lang.String):int
        // invoke: java.util.List.clear():void
        // invoke: okhttp3.HttpUrl.encodedPathSegments():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: okhttp3.HttpUrl.encodedQuery():java.lang.String
        // invoke: okhttp3.HttpUrl$Builder.encodedQuery(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl.encodedFragment():java.lang.String
    }
    public newBuilder(java.lang.String):okhttp3.HttpUrl$Builder {
        // registers=3, insnsUnits=12, instructions=7, tries=1
        // type-ref: okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.<init>():void
        // invoke: okhttp3.HttpUrl$Builder.parse(okhttp3.HttpUrl, java.lang.String):okhttp3.HttpUrl$Builder
    }
    public password():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->password:java.lang.String
    }
    public pathSegments():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->pathSegments:java.util.List
    }
    public pathSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.HttpUrl->pathSegments:java.util.List
        // invoke: java.util.List.size():int
    }
    public port():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->port:int
    }
    public query():java.lang.String {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.HttpUrl.namesAndValuesToQueryString(java.lang.StringBuilder, java.util.List):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public queryParameter(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=40, instructions=23, tries=0
        // type-ref: java.lang.String
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public queryParameterName(int):java.lang.String {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public queryParameterNames():java.util.Set {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.LinkedHashSet
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public queryParameterValue(int):java.lang.String {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public queryParameterValues(java.lang.String):java.util.List {
        // registers=7, insnsUnits=54, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public querySize():int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: okhttp3.HttpUrl->queryNamesAndValues:java.util.List
        // invoke: java.util.List.size():int
    }
    public redact():java.lang.String {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // const-string: "/..."
        // const-string: ""
        // invoke: okhttp3.HttpUrl.newBuilder(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.username(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.password(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.build():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
    }
    public resolve(java.lang.String):okhttp3.HttpUrl {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: okhttp3.HttpUrl.newBuilder(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.build():okhttp3.HttpUrl
    }
    public scheme():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->scheme:java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
    }
    public topPrivateDomain():java.lang.String {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: okhttp3.HttpUrl->host:java.lang.String
        // field-ref: okhttp3.HttpUrl->host:java.lang.String
        // invoke: okhttp3.internal.Util.verifyAsIpAddress(java.lang.String):boolean
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.get():okhttp3.internal.publicsuffix.PublicSuffixDatabase
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.getEffectiveTldPlusOne(java.lang.String):java.lang.String
    }
    public uri():java.net.URI {
        // registers=5, insnsUnits=38, instructions=20, tries=2
        // const-string: "[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]"
        // const-string: ""
        // type-ref: java.net.URI
        // type-ref: java.lang.RuntimeException
        // invoke: okhttp3.HttpUrl.newBuilder():okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.reencodeForUri():okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.toString():java.lang.String
        // invoke: java.net.URI.<init>(java.lang.String):void
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.net.URI.create(java.lang.String):java.net.URI
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public url():java.net.URL {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // type-ref: java.net.URL
        // type-ref: java.lang.RuntimeException
        // field-ref: okhttp3.HttpUrl->url:java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    public username():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.HttpUrl->username:java.lang.String
    }
}
