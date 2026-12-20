package org.apache.http.conn;
// SourceFile: ClientConnectionManager.java from classes.dex
public  abstract interface ClientConnectionManager {
    public abstract closeExpiredConnections():void {
    }
    public abstract closeIdleConnections(long, java.util.concurrent.TimeUnit):void {
    }
    public abstract getSchemeRegistry():org.apache.http.conn.scheme.SchemeRegistry {
    }
    public abstract releaseConnection(org.apache.http.conn.ManagedClientConnection, long, java.util.concurrent.TimeUnit):void {
    }
    public abstract requestConnection(org.apache.http.conn.routing.HttpRoute, java.lang.Object):org.apache.http.conn.ClientConnectionRequest {
    }
    public abstract shutdown():void {
    }
}
