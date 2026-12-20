package org.apache.http;
// SourceFile: HttpRequestFactory.java from classes.dex
public  abstract interface HttpRequestFactory {
    public abstract newHttpRequest(java.lang.String, java.lang.String):org.apache.http.HttpRequest {
    }
    public abstract newHttpRequest(org.apache.http.RequestLine):org.apache.http.HttpRequest {
    }
}
