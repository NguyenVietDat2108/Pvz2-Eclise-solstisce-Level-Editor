package org.apache.http.conn;
// SourceFile: ClientConnectionRequest.java from classes.dex
public  abstract interface ClientConnectionRequest {
    public abstract abortRequest():void {
    }
    public abstract getConnection(long, java.util.concurrent.TimeUnit):org.apache.http.conn.ManagedClientConnection {
    }
}
