package org.apache.http.conn;
// SourceFile: ConnectionKeepAliveStrategy.java from classes.dex
public  abstract interface ConnectionKeepAliveStrategy {
    public abstract getKeepAliveDuration(org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):long {
    }
}
