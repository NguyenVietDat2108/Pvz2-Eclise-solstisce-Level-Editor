package okhttp3;
// SourceFile: Call.java from classes.dex
public  abstract interface Call implements java.lang.Cloneable {
    public abstract cancel():void {
    }
    public abstract clone():okhttp3.Call {
    }
    public abstract enqueue(okhttp3.Callback):void {
    }
    public abstract execute():okhttp3.Response {
    }
    public abstract isCanceled():boolean {
    }
    public abstract isExecuted():boolean {
    }
    public abstract request():okhttp3.Request {
    }
    public abstract timeout():okio.Timeout {
    }
}
