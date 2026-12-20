package org.apache.http.conn;
// SourceFile: ClientConnectionOperator.java from classes.dex
public  abstract interface ClientConnectionOperator {
    public abstract createConnection():org.apache.http.conn.OperatedClientConnection {
    }
    public abstract openConnection(org.apache.http.conn.OperatedClientConnection, org.apache.http.HttpHost, java.net.InetAddress, org.apache.http.protocol.HttpContext, org.apache.http.params.HttpParams):void {
    }
    public abstract updateSecureConnection(org.apache.http.conn.OperatedClientConnection, org.apache.http.HttpHost, org.apache.http.protocol.HttpContext, org.apache.http.params.HttpParams):void {
    }
}
