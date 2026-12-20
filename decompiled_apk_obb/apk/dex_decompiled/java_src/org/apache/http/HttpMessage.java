package org.apache.http;
// SourceFile: HttpMessage.java from classes.dex
public  abstract interface HttpMessage {
    public abstract addHeader(java.lang.String, java.lang.String):void {
    }
    public abstract addHeader(org.apache.http.Header):void {
    }
    public abstract containsHeader(java.lang.String):boolean {
    }
    public abstract getAllHeaders():org.apache.http.Header[] {
    }
    public abstract getFirstHeader(java.lang.String):org.apache.http.Header {
    }
    public abstract getHeaders(java.lang.String):org.apache.http.Header[] {
    }
    public abstract getLastHeader(java.lang.String):org.apache.http.Header {
    }
    public abstract getParams():org.apache.http.params.HttpParams {
    }
    public abstract getProtocolVersion():org.apache.http.ProtocolVersion {
    }
    public abstract headerIterator():org.apache.http.HeaderIterator {
    }
    public abstract headerIterator(java.lang.String):org.apache.http.HeaderIterator {
    }
    public abstract removeHeader(org.apache.http.Header):void {
    }
    public abstract removeHeaders(java.lang.String):void {
    }
    public abstract setHeader(java.lang.String, java.lang.String):void {
    }
    public abstract setHeader(org.apache.http.Header):void {
    }
    public abstract setHeaders(org.apache.http.Header[]):void {
    }
    public abstract setParams(org.apache.http.params.HttpParams):void {
    }
}
