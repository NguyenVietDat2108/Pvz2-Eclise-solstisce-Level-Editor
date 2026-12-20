package org.apache.http.client;
// SourceFile: HttpRequestRetryHandler.java from classes.dex
public  abstract interface HttpRequestRetryHandler {
    public abstract retryRequest(java.io.IOException, int, org.apache.http.protocol.HttpContext):boolean {
    }
}
