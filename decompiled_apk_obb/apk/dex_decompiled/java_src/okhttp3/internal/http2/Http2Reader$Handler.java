package okhttp3.internal.http2;
// SourceFile: Http2Reader.java from classes2.dex
abstract interface Http2Reader$Handler {
    public abstract ackSettings():void {
    }
    public abstract alternateService(int, java.lang.String, okio.ByteString, java.lang.String, int, long):void {
    }
    public abstract data(boolean, int, okio.BufferedSource, int):void {
    }
    public abstract goAway(int, okhttp3.internal.http2.ErrorCode, okio.ByteString):void {
    }
    public abstract headers(boolean, int, int, java.util.List):void {
    }
    public abstract ping(boolean, int, int):void {
    }
    public abstract priority(int, int, int, boolean):void {
    }
    public abstract pushPromise(int, int, java.util.List):void {
    }
    public abstract rstStream(int, okhttp3.internal.http2.ErrorCode):void {
    }
    public abstract settings(boolean, okhttp3.internal.http2.Settings):void {
    }
    public abstract windowUpdate(int, long):void {
    }
}
