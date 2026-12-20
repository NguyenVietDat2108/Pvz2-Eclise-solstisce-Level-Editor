package okhttp3.internal.http2;
// SourceFile: StreamResetException.java from classes2.dex
public final class StreamResetException extends java.io.IOException {
    public final okhttp3.internal.http2.ErrorCode errorCode;

    public <init>(okhttp3.internal.http2.ErrorCode):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // const-string: "stream was reset: "
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http2.StreamResetException->errorCode:okhttp3.internal.http2.ErrorCode
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
