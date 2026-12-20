package com.ea.eadp.http.models;
// SourceFile: HttpResponse.java from classes.dex
public  abstract interface HttpResponse {
    public abstract getBody():java.lang.String {
    }
    public abstract getCode():int {
    }
    public abstract getHeaders():java.util.Map {
    }
    public abstract getMessage():java.lang.String {
    }
    public abstract getUrl():java.lang.String {
    }
    public abstract setBody(java.lang.String):void {
    }
    public abstract setCode(int):void {
    }
    public abstract setHeaders(java.util.Map):void {
    }
    public abstract setMessage(java.lang.String):void {
    }
    public abstract setUrl(java.lang.String):void {
    }
}
