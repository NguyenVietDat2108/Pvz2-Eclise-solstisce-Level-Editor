package org.apache.http.client;
// SourceFile: HttpClient.java from classes.dex
public  abstract interface HttpClient {
    public abstract execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.client.ResponseHandler):java.lang.Object {
    }
    public abstract execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.client.ResponseHandler, org.apache.http.protocol.HttpContext):java.lang.Object {
    }
    public abstract execute(org.apache.http.client.methods.HttpUriRequest, org.apache.http.client.ResponseHandler):java.lang.Object {
    }
    public abstract execute(org.apache.http.client.methods.HttpUriRequest, org.apache.http.client.ResponseHandler, org.apache.http.protocol.HttpContext):java.lang.Object {
    }
    public abstract execute(org.apache.http.HttpHost, org.apache.http.HttpRequest):org.apache.http.HttpResponse {
    }
    public abstract execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
    }
    public abstract execute(org.apache.http.client.methods.HttpUriRequest):org.apache.http.HttpResponse {
    }
    public abstract execute(org.apache.http.client.methods.HttpUriRequest, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
    }
    public abstract getConnectionManager():org.apache.http.conn.ClientConnectionManager {
    }
    public abstract getParams():org.apache.http.params.HttpParams {
    }
}
