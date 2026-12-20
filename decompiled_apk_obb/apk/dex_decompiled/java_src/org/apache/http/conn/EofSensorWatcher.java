package org.apache.http.conn;
// SourceFile: EofSensorWatcher.java from classes.dex
public  abstract interface EofSensorWatcher {
    public abstract eofDetected(java.io.InputStream):boolean {
    }
    public abstract streamAbort(java.io.InputStream):boolean {
    }
    public abstract streamClosed(java.io.InputStream):boolean {
    }
}
