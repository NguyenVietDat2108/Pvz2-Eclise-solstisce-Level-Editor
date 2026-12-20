package okhttp3;
// SourceFile: WebSocketListener.java from classes.dex
public abstract class WebSocketListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onClosed(okhttp3.WebSocket, int, java.lang.String):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onClosing(okhttp3.WebSocket, int, java.lang.String):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onFailure(okhttp3.WebSocket, java.lang.Throwable, okhttp3.Response):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onMessage(okhttp3.WebSocket, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onMessage(okhttp3.WebSocket, okio.ByteString):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onOpen(okhttp3.WebSocket, okhttp3.Response):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
