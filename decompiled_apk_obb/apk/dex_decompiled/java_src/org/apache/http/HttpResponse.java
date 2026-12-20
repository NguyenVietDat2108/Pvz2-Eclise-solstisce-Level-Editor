package org.apache.http;
// SourceFile: HttpResponse.java from classes.dex
public  abstract interface HttpResponse implements org.apache.http.HttpMessage {
    public abstract getEntity():org.apache.http.HttpEntity {
    }
    public abstract getLocale():java.util.Locale {
    }
    public abstract getStatusLine():org.apache.http.StatusLine {
    }
    public abstract setEntity(org.apache.http.HttpEntity):void {
    }
    public abstract setLocale(java.util.Locale):void {
    }
    public abstract setReasonPhrase(java.lang.String):void {
    }
    public abstract setStatusCode(int):void {
    }
    public abstract setStatusLine(org.apache.http.ProtocolVersion, int):void {
    }
    public abstract setStatusLine(org.apache.http.ProtocolVersion, int, java.lang.String):void {
    }
    public abstract setStatusLine(org.apache.http.StatusLine):void {
    }
}
