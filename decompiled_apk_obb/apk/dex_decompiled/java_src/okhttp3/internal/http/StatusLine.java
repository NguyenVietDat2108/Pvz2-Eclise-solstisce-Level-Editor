package okhttp3.internal.http;
// SourceFile: StatusLine.java from classes2.dex
public final class StatusLine {
    public static final int HTTP_CONTINUE;
    public static final int HTTP_PERM_REDIRECT;
    public static final int HTTP_TEMP_REDIRECT;
    public final int code;
    public final java.lang.String message;
    public final okhttp3.Protocol protocol;

    public <init>(okhttp3.Protocol, int, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http.StatusLine->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.internal.http.StatusLine->message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static get(okhttp3.Response):okhttp3.internal.http.StatusLine {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: okhttp3.internal.http.StatusLine
        // invoke: okhttp3.Response.protocol():okhttp3.Protocol
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.message():java.lang.String
        // invoke: okhttp3.internal.http.StatusLine.<init>(okhttp3.Protocol, int, java.lang.String):void
    }
    public static parse(java.lang.String):okhttp3.internal.http.StatusLine {
        // registers=9, insnsUnits=226, instructions=108, tries=1
        // const-string: "HTTP/1."
        // const-string: "Unexpected status line: "
        // const-string: "ICY "
        // const-string: ""
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.internal.http.StatusLine
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http.StatusLine.<init>(okhttp3.Protocol, int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // const-string: "HTTP/1.0"
        // const-string: "HTTP/1.1"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http.StatusLine->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.internal.http.StatusLine->message:java.lang.String
        // field-ref: okhttp3.internal.http.StatusLine->message:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
