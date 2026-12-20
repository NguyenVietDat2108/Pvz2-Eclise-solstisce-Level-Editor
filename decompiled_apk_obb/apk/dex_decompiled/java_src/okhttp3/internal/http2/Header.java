package okhttp3.internal.http2;
// SourceFile: Header.java from classes2.dex
public final class Header {
    public static final okio.ByteString PSEUDO_PREFIX;
    public static final okio.ByteString RESPONSE_STATUS;
    public static final java.lang.String RESPONSE_STATUS_UTF8;
    public static final okio.ByteString TARGET_AUTHORITY;
    public static final java.lang.String TARGET_AUTHORITY_UTF8;
    public static final okio.ByteString TARGET_METHOD;
    public static final java.lang.String TARGET_METHOD_UTF8;
    public static final okio.ByteString TARGET_PATH;
    public static final java.lang.String TARGET_PATH_UTF8;
    public static final okio.ByteString TARGET_SCHEME;
    public static final java.lang.String TARGET_SCHEME_UTF8;
    final int hpackSize;
    public final okio.ByteString name;
    public final okio.ByteString value;

    static <clinit>():void {
        // registers=1, insnsUnits=49, instructions=25, tries=0
        // const-string: ":"
        // const-string: ":status"
        // const-string: ":method"
        // const-string: ":path"
        // const-string: ":scheme"
        // const-string: ":authority"
        // field-ref: okhttp3.internal.http2.Header->PSEUDO_PREFIX:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->RESPONSE_STATUS:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_METHOD:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_PATH:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_SCHEME:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_AUTHORITY:okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, okio.ByteString):void
    }
    public <init>(okio.ByteString, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, okio.ByteString):void
    }
    public <init>(okio.ByteString, okio.ByteString):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->hpackSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.ByteString.size():int
        // invoke: okio.ByteString.size():int
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // invoke: okio.ByteString.hashCode():int
        // invoke: okio.ByteString.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // const-string: "%s: %s"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Header->name:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->value:okio.ByteString
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
