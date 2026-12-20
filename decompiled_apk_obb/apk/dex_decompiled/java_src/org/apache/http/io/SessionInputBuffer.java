package org.apache.http.io;
// SourceFile: SessionInputBuffer.java from classes.dex
public  abstract interface SessionInputBuffer {
    public abstract getMetrics():org.apache.http.io.HttpTransportMetrics {
    }
    public abstract isDataAvailable(int):boolean {
    }
    public abstract read():int {
    }
    public abstract read(byte[]):int {
    }
    public abstract read(byte[], int, int):int {
    }
    public abstract readLine(org.apache.http.util.CharArrayBuffer):int {
    }
    public abstract readLine():java.lang.String {
    }
}
