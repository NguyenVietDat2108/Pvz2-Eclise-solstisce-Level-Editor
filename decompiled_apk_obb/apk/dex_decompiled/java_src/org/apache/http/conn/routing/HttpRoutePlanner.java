package org.apache.http.conn.routing;
// SourceFile: HttpRoutePlanner.java from classes.dex
public  abstract interface HttpRoutePlanner {
    public abstract determineRoute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.protocol.HttpContext):org.apache.http.conn.routing.HttpRoute {
    }
}
