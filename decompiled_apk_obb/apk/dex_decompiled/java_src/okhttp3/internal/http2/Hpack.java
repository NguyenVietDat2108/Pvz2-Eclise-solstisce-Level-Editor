package okhttp3.internal.http2;
// SourceFile: Hpack.java from classes2.dex
final class Hpack {
    static final java.util.Map NAME_TO_FIRST_INDEX;
    private static final int PREFIX_4_BITS;
    private static final int PREFIX_5_BITS;
    private static final int PREFIX_6_BITS;
    private static final int PREFIX_7_BITS;
    static final okhttp3.internal.http2.Header[] STATIC_HEADER_TABLE;

    static <clinit>():void {
        // registers=5, insnsUnits=706, instructions=327, tries=0
        // const-string: ""
        // const-string: "GET"
        // const-string: "POST"
        // const-string: "/"
        // const-string: "/index.html"
        // const-string: "http"
        // const-string: "https"
        // const-string: "200"
        // const-string: "204"
        // const-string: "206"
        // const-string: "304"
        // const-string: "400"
        // const-string: "404"
        // const-string: "500"
        // const-string: "accept-charset"
        // const-string: "accept-encoding"
        // const-string: "gzip, deflate"
        // const-string: "accept-language"
        // const-string: "accept-ranges"
        // const-string: "accept"
        // const-string: "access-control-allow-origin"
        // const-string: "age"
        // const-string: "allow"
        // const-string: "authorization"
        // const-string: "cache-control"
        // const-string: "content-disposition"
        // const-string: "content-encoding"
        // const-string: "content-language"
        // const-string: "content-length"
        // const-string: "content-location"
        // const-string: "content-range"
        // const-string: "content-type"
        // const-string: "cookie"
        // const-string: "date"
        // const-string: "etag"
        // const-string: "expect"
        // const-string: "expires"
        // const-string: "from"
        // const-string: "host"
        // const-string: "if-match"
        // const-string: "if-modified-since"
        // const-string: "if-none-match"
        // const-string: "if-range"
        // const-string: "if-unmodified-since"
        // const-string: "last-modified"
        // const-string: "link"
        // const-string: "location"
        // const-string: "max-forwards"
        // const-string: "proxy-authenticate"
        // const-string: "proxy-authorization"
        // const-string: "range"
        // const-string: "referer"
        // const-string: "refresh"
        // const-string: "retry-after"
        // const-string: "server"
        // const-string: "set-cookie"
        // const-string: "strict-transport-security"
        // const-string: "transfer-encoding"
        // const-string: "user-agent"
        // const-string: "vary"
        // const-string: "via"
        // const-string: "www-authenticate"
        // type-ref: okhttp3.internal.http2.Header[]
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // field-ref: okhttp3.internal.http2.Header->TARGET_AUTHORITY:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_METHOD:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_METHOD:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_PATH:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_PATH:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_SCHEME:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_SCHEME:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack->NAME_TO_FIRST_INDEX:java.util.Map
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Header.<init>(java.lang.String, java.lang.String):void
        // invoke: okhttp3.internal.http2.Hpack.nameToFirstIndex():java.util.Map
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static checkLowercase(okio.ByteString):okio.ByteString {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // const-string: "PROTOCOL_ERROR response malformed: mixed case name: "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.getByte(int):byte
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private static nameToFirstIndex():java.util.Map {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.LinkedHashMap
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Hpack->STATIC_HEADER_TABLE:okhttp3.internal.http2.Header[]
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // invoke: java.util.LinkedHashMap.<init>(int):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
}
