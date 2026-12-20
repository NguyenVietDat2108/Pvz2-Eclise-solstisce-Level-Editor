package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$Listener$1 extends okhttp3.internal.http2.Http2Connection$Listener {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.internal.http2.Http2Connection$Listener.<init>():void
    }
    public onStream(okhttp3.internal.http2.Http2Stream):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.ErrorCode->REFUSED_STREAM:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Stream.close(okhttp3.internal.http2.ErrorCode):void
    }
}
