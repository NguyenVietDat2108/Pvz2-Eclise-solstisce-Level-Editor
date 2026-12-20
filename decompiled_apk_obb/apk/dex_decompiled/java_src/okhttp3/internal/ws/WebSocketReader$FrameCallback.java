package okhttp3.internal.ws;
// SourceFile: WebSocketReader.java from classes.dex
public  abstract interface WebSocketReader$FrameCallback {
    public abstract onReadClose(int, java.lang.String):void {
    }
    public abstract onReadMessage(java.lang.String):void {
    }
    public abstract onReadMessage(okio.ByteString):void {
    }
    public abstract onReadPing(okio.ByteString):void {
    }
    public abstract onReadPong(okio.ByteString):void {
    }
}
