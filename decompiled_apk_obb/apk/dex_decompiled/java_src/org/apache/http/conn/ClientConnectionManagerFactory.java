package org.apache.http.conn;
// SourceFile: ClientConnectionManagerFactory.java from classes.dex
public  abstract interface ClientConnectionManagerFactory {
    public abstract newInstance(org.apache.http.params.HttpParams, org.apache.http.conn.scheme.SchemeRegistry):org.apache.http.conn.ClientConnectionManager {
    }
}
