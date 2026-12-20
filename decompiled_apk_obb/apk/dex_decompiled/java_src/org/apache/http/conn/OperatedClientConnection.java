package org.apache.http.conn;
// SourceFile: OperatedClientConnection.java from classes.dex
public  abstract interface OperatedClientConnection implements org.apache.http.HttpClientConnection, org.apache.http.HttpInetConnection {
    public abstract getSocket():java.net.Socket {
    }
    public abstract getTargetHost():org.apache.http.HttpHost {
    }
    public abstract isSecure():boolean {
    }
    public abstract openCompleted(boolean, org.apache.http.params.HttpParams):void {
    }
    public abstract opening(java.net.Socket, org.apache.http.HttpHost):void {
    }
    public abstract update(java.net.Socket, org.apache.http.HttpHost, boolean, org.apache.http.params.HttpParams):void {
    }
}
