package org.apache.http.io;
// SourceFile: SessionOutputBuffer.java from classes.dex
public  abstract interface SessionOutputBuffer {
    public abstract flush():void {
    }
    public abstract getMetrics():org.apache.http.io.HttpTransportMetrics {
    }
    public abstract write(int):void {
    }
    public abstract write(byte[]):void {
    }
    public abstract write(byte[], int, int):void {
    }
    public abstract writeLine(java.lang.String):void {
    }
    public abstract writeLine(org.apache.http.util.CharArrayBuffer):void {
    }
}
