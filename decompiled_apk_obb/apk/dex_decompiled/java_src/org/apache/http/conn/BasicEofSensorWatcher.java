package org.apache.http.conn;
// SourceFile: BasicEofSensorWatcher.java from classes.dex
public class BasicEofSensorWatcher implements org.apache.http.conn.EofSensorWatcher {
    protected boolean attemptReuse;
    protected org.apache.http.conn.ManagedClientConnection managedConn;

    public <init>(org.apache.http.conn.ManagedClientConnection, boolean):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public eofDetected(java.io.InputStream):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public streamAbort(java.io.InputStream):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public streamClosed(java.io.InputStream):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
