package okhttp3.internal.http2;
// SourceFile: Http2Stream.java from classes2.dex
class Http2Stream$StreamTimeout extends okio.AsyncTimeout {
    final okhttp3.internal.http2.Http2Stream this$0;

    <init>(okhttp3.internal.http2.Http2Stream):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream$StreamTimeout->this$0:okhttp3.internal.http2.Http2Stream
        // invoke: okio.AsyncTimeout.<init>():void
    }
    public exitAndThrowIfTimedOut():void {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.exit():boolean
        // invoke: okhttp3.internal.http2.Http2Stream$StreamTimeout.newTimeoutException(java.io.IOException):java.io.IOException
    }
    protected newTimeoutException(java.io.IOException):java.io.IOException {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "timeout"
        // type-ref: java.net.SocketTimeoutException
        // invoke: java.net.SocketTimeoutException.<init>(java.lang.String):void
        // invoke: java.net.SocketTimeoutException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    protected timedOut():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Http2Stream$StreamTimeout->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Stream$StreamTimeout->this$0:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Stream->connection:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Stream.closeLater(okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Connection.sendDegradedPingLater():void
    }
}
