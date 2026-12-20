package org.apache.http;
// SourceFile: HttpConnection.java from classes.dex
public  abstract interface HttpConnection {
    public abstract close():void {
    }
    public abstract getMetrics():org.apache.http.HttpConnectionMetrics {
    }
    public abstract getSocketTimeout():int {
    }
    public abstract isOpen():boolean {
    }
    public abstract isStale():boolean {
    }
    public abstract setSocketTimeout(int):void {
    }
    public abstract shutdown():void {
    }
}
