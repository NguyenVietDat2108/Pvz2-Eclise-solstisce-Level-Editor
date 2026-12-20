package okhttp3;
// SourceFile: WebSocket.java from classes.dex
public  abstract interface WebSocket {
    public abstract cancel():void {
    }
    public abstract close(int, java.lang.String):boolean {
    }
    public abstract queueSize():long {
    }
    public abstract request():okhttp3.Request {
    }
    public abstract send(java.lang.String):boolean {
    }
    public abstract send(okio.ByteString):boolean {
    }
}
