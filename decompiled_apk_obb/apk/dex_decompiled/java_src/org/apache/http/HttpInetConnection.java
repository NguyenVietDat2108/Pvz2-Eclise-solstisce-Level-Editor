package org.apache.http;
// SourceFile: HttpInetConnection.java from classes.dex
public  abstract interface HttpInetConnection implements org.apache.http.HttpConnection {
    public abstract getLocalAddress():java.net.InetAddress {
    }
    public abstract getLocalPort():int {
    }
    public abstract getRemoteAddress():java.net.InetAddress {
    }
    public abstract getRemotePort():int {
    }
}
