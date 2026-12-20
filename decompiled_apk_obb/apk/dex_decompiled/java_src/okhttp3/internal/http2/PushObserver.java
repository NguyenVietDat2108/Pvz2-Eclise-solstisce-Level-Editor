package okhttp3.internal.http2;
// SourceFile: PushObserver.java from classes2.dex
public  abstract interface PushObserver {
    public static final okhttp3.internal.http2.PushObserver CANCEL;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.internal.http2.PushObserver$1
        // field-ref: okhttp3.internal.http2.PushObserver->CANCEL:okhttp3.internal.http2.PushObserver
        // invoke: okhttp3.internal.http2.PushObserver$1.<init>():void
    }
    public abstract onData(int, okio.BufferedSource, int, boolean):boolean {
    }
    public abstract onHeaders(int, java.util.List, boolean):boolean {
    }
    public abstract onRequest(int, java.util.List):boolean {
    }
    public abstract onReset(int, okhttp3.internal.http2.ErrorCode):void {
    }
}
