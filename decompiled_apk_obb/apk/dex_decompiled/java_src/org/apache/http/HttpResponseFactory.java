package org.apache.http;
// SourceFile: HttpResponseFactory.java from classes.dex
public  abstract interface HttpResponseFactory {
    public abstract newHttpResponse(org.apache.http.ProtocolVersion, int, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
    }
    public abstract newHttpResponse(org.apache.http.StatusLine, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
    }
}
