package org.apache.http;
// SourceFile: ConnectionReuseStrategy.java from classes.dex
public  abstract interface ConnectionReuseStrategy {
    public abstract keepAlive(org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):boolean {
    }
}
