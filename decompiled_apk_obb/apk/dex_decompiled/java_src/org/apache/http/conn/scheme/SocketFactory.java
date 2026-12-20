package org.apache.http.conn.scheme;
// SourceFile: SocketFactory.java from classes.dex
public  abstract interface SocketFactory {
    public abstract connectSocket(java.net.Socket, java.lang.String, int, java.net.InetAddress, int, org.apache.http.params.HttpParams):java.net.Socket {
    }
    public abstract createSocket():java.net.Socket {
    }
    public abstract isSecure(java.net.Socket):boolean {
    }
}
