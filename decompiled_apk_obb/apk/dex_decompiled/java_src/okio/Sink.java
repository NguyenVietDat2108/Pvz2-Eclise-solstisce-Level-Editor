package okio;
// SourceFile: Sink.java from classes.dex
public  abstract interface Sink implements java.io.Closeable, java.io.Flushable {
    public abstract close():void {
    }
    public abstract flush():void {
    }
    public abstract timeout():okio.Timeout {
    }
    public abstract write(okio.Buffer, long):void {
    }
}
