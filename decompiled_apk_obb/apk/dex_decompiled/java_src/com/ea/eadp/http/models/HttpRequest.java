package com.ea.eadp.http.models;
// SourceFile: HttpRequest.java from classes.dex
public  abstract interface HttpRequest {
    public abstract delete():com.ea.eadp.http.models.HttpResponse {
    }
    public abstract deleteAsync(com.ea.eadp.http.models.HttpRequestListener):void {
    }
    public abstract get():com.ea.eadp.http.models.HttpResponse {
    }
    public abstract getAsync(com.ea.eadp.http.models.HttpRequestListener):void {
    }
    public abstract getResource():java.net.URL {
    }
    public abstract getValueForHeader(java.lang.String):java.lang.String {
    }
    public abstract post():com.ea.eadp.http.models.HttpResponse {
    }
    public abstract postAsync(com.ea.eadp.http.models.HttpRequestListener):void {
    }
    public abstract put():com.ea.eadp.http.models.HttpResponse {
    }
    public abstract putAsync(com.ea.eadp.http.models.HttpRequestListener):void {
    }
    public abstract setBody(java.lang.String):com.ea.eadp.http.models.HttpRequest {
    }
    public abstract setBody(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest {
    }
    public abstract setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest {
    }
    public abstract setJsonBody(java.lang.String):com.ea.eadp.http.models.HttpRequest {
    }
    public abstract setJsonBody(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest {
    }
    public abstract setResource(java.net.URL):com.ea.eadp.http.models.HttpRequest {
    }
}
