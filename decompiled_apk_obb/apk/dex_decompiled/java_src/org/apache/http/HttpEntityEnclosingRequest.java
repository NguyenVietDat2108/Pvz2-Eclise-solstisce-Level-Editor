package org.apache.http;
// SourceFile: HttpEntityEnclosingRequest.java from classes.dex
public  abstract interface HttpEntityEnclosingRequest implements org.apache.http.HttpRequest {
    public abstract expectContinue():boolean {
    }
    public abstract getEntity():org.apache.http.HttpEntity {
    }
    public abstract setEntity(org.apache.http.HttpEntity):void {
    }
}
