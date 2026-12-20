package org.apache.http;
// SourceFile: HttpServerConnection.java from classes.dex
public  abstract interface HttpServerConnection implements org.apache.http.HttpConnection {
    public abstract flush():void {
    }
    public abstract receiveRequestEntity(org.apache.http.HttpEntityEnclosingRequest):void {
    }
    public abstract receiveRequestHeader():org.apache.http.HttpRequest {
    }
    public abstract sendResponseEntity(org.apache.http.HttpResponse):void {
    }
    public abstract sendResponseHeader(org.apache.http.HttpResponse):void {
    }
}
