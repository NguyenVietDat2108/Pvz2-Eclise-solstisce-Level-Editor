package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes.dex
public abstract class Http2Connection$Listener {
    public static final okhttp3.internal.http2.Http2Connection$Listener REFUSE_INCOMING_STREAMS;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.internal.http2.Http2Connection$Listener$1
        // field-ref: okhttp3.internal.http2.Http2Connection$Listener->REFUSE_INCOMING_STREAMS:okhttp3.internal.http2.Http2Connection$Listener
        // invoke: okhttp3.internal.http2.Http2Connection$Listener$1.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onSettings(okhttp3.internal.http2.Http2Connection):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract onStream(okhttp3.internal.http2.Http2Stream):void {
    }
}
