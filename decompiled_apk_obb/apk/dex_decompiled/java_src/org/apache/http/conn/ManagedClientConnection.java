package org.apache.http.conn;
// SourceFile: ManagedClientConnection.java from classes.dex
public  abstract interface ManagedClientConnection implements org.apache.http.HttpClientConnection, org.apache.http.HttpInetConnection, org.apache.http.conn.ConnectionReleaseTrigger {
    public abstract getRoute():org.apache.http.conn.routing.HttpRoute {
    }
    public abstract getSSLSession():javax.net.ssl.SSLSession {
    }
    public abstract getState():java.lang.Object {
    }
    public abstract isMarkedReusable():boolean {
    }
    public abstract isSecure():boolean {
    }
    public abstract layerProtocol(org.apache.http.protocol.HttpContext, org.apache.http.params.HttpParams):void {
    }
    public abstract markReusable():void {
    }
    public abstract open(org.apache.http.conn.routing.HttpRoute, org.apache.http.protocol.HttpContext, org.apache.http.params.HttpParams):void {
    }
    public abstract setIdleDuration(long, java.util.concurrent.TimeUnit):void {
    }
    public abstract setState(java.lang.Object):void {
    }
    public abstract tunnelProxy(org.apache.http.HttpHost, boolean, org.apache.http.params.HttpParams):void {
    }
    public abstract tunnelTarget(boolean, org.apache.http.params.HttpParams):void {
    }
    public abstract unmarkReusable():void {
    }
}
