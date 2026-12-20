package okhttp3.internal.ws;
// SourceFile: WebSocketProtocol.java from classes2.dex
public final class WebSocketProtocol {
    static final java.lang.String ACCEPT_MAGIC;
    static final int B0_FLAG_FIN;
    static final int B0_FLAG_RSV1;
    static final int B0_FLAG_RSV2;
    static final int B0_FLAG_RSV3;
    static final int B0_MASK_OPCODE;
    static final int B1_FLAG_MASK;
    static final int B1_MASK_LENGTH;
    static final int CLOSE_CLIENT_GOING_AWAY;
    static final long CLOSE_MESSAGE_MAX;
    static final int CLOSE_NO_STATUS_CODE;
    static final int OPCODE_BINARY;
    static final int OPCODE_CONTINUATION;
    static final int OPCODE_CONTROL_CLOSE;
    static final int OPCODE_CONTROL_PING;
    static final int OPCODE_CONTROL_PONG;
    static final int OPCODE_FLAG_CONTROL;
    static final int OPCODE_TEXT;
    static final long PAYLOAD_BYTE_MAX;
    static final int PAYLOAD_LONG;
    static final int PAYLOAD_SHORT;
    static final long PAYLOAD_SHORT_MAX;

    private <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "No instances."
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public static acceptHeader(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=30, instructions=14, tries=0
        // const-string: "258EAFA5-E914-47DA-95CA-C5AB0DC85B11"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.sha1():okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
    }
    static closeCodeExceptionMessage(int):java.lang.String {
        // registers=3, insnsUnits=68, instructions=33, tries=0
        // const-string: "Code "
        // const-string: " is reserved and may not be used."
        // const-string: "Code must be in range [1000,5000): "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static toggleMask(okio.Buffer$UnsafeCursor, byte[]):void {
        // registers=9, insnsUnits=32, instructions=20, tries=0
        // field-ref: okio.Buffer$UnsafeCursor->data:byte[]
        // field-ref: okio.Buffer$UnsafeCursor->start:int
        // field-ref: okio.Buffer$UnsafeCursor->end:int
        // invoke: okio.Buffer$UnsafeCursor.next():int
    }
    static validateCloseCode(int):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okhttp3.internal.ws.WebSocketProtocol.closeCodeExceptionMessage(int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
