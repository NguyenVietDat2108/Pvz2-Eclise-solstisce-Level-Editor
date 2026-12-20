package okio;
// SourceFile: Source.java from classes.dex
public  abstract interface Source implements java.io.Closeable {
    public abstract close():void {
    }
    public abstract read(okio.Buffer, long):long {
    }
    public abstract timeout():okio.Timeout {
    }
}
