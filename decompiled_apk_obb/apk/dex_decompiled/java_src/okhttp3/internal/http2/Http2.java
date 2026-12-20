package okhttp3.internal.http2;
// SourceFile: Http2.java from classes2.dex
public final class Http2 {
    static final java.lang.String[] BINARY;
    static final okio.ByteString CONNECTION_PREFACE;
    static final java.lang.String[] FLAGS;
    static final byte FLAG_ACK;
    static final byte FLAG_COMPRESSED;
    static final byte FLAG_END_HEADERS;
    static final byte FLAG_END_PUSH_PROMISE;
    static final byte FLAG_END_STREAM;
    static final byte FLAG_NONE;
    static final byte FLAG_PADDED;
    static final byte FLAG_PRIORITY;
    private static final java.lang.String[] FRAME_NAMES;
    static final int INITIAL_MAX_FRAME_SIZE;
    static final byte TYPE_CONTINUATION;
    static final byte TYPE_DATA;
    static final byte TYPE_GOAWAY;
    static final byte TYPE_HEADERS;
    static final byte TYPE_PING;
    static final byte TYPE_PRIORITY;
    static final byte TYPE_PUSH_PROMISE;
    static final byte TYPE_RST_STREAM;
    static final byte TYPE_SETTINGS;
    static final byte TYPE_WINDOW_UPDATE;

    static <clinit>():void {
        // registers=16, insnsUnits=260, instructions=127, tries=0
        // const-string: "PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n"
        // const-string: "DATA"
        // const-string: "HEADERS"
        // const-string: "PRIORITY"
        // const-string: "RST_STREAM"
        // const-string: "SETTINGS"
        // const-string: "PUSH_PROMISE"
        // const-string: "PING"
        // const-string: "GOAWAY"
        // const-string: "WINDOW_UPDATE"
        // const-string: "CONTINUATION"
        // const-string: "%8s"
        // const-string: ""
        // const-string: "END_STREAM"
        // const-string: "PADDED"
        // const-string: "|PADDED"
        // const-string: "END_HEADERS"
        // const-string: "PRIORITY"
        // const-string: "END_HEADERS|PRIORITY"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: int[]
        // type-ref: java.lang.StringBuilder
        // type-ref: int[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.Http2->CONNECTION_PREFACE:okio.ByteString
        // field-ref: okhttp3.internal.http2.Http2->FRAME_NAMES:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->BINARY:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->BINARY:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->BINARY:java.lang.String[]
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: java.lang.Integer.toBinaryString(int):java.lang.String
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static formatFlags(byte, byte):java.lang.String {
        // registers=4, insnsUnits=84, instructions=50, tries=0
        // const-string: ""
        // const-string: "HEADERS"
        // const-string: "PUSH_PROMISE"
        // const-string: "PRIORITY"
        // const-string: "COMPRESSED"
        // const-string: "ACK"
        // field-ref: okhttp3.internal.http2.Http2->FLAGS:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->BINARY:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->BINARY:java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2->BINARY:java.lang.String[]
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    static frameLog(boolean, int, int, byte, byte):java.lang.String {
        // registers=9, insnsUnits=66, instructions=38, tries=0
        // const-string: "0x%02x"
        // const-string: "<<"
        // const-string: ">>"
        // const-string: "%s 0x%08x %5d %-13s %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2->FRAME_NAMES:java.lang.String[]
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: okhttp3.internal.http2.Http2.formatFlags(byte, byte):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    static illegalArgument(java.lang.String, java.lang.Object[]):java.lang.IllegalArgumentException {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static ioException(java.lang.String, java.lang.Object[]):java.io.IOException {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.IOException
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
