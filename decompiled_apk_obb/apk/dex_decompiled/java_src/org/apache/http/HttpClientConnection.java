package org.apache.http;
// SourceFile: HttpClientConnection.java from classes.dex
public  abstract interface HttpClientConnection implements org.apache.http.HttpConnection {
    public abstract flush():void {
    }
    public abstract isResponseAvailable(int):boolean {
    }
    public abstract receiveResponseEntity(org.apache.http.HttpResponse):void {
    }
    public abstract receiveResponseHeader():org.apache.http.HttpResponse {
    }
    public abstract sendRequestEntity(org.apache.http.HttpEntityEnclosingRequest):void {
    }
    public abstract sendRequestHeader(org.apache.http.HttpRequest):void {
    }
}
