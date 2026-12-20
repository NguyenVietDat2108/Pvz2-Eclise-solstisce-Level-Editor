package org.apache.http;
// SourceFile: HttpEntity.java from classes.dex
public  abstract interface HttpEntity {
    public abstract consumeContent():void {
    }
    public abstract getContent():java.io.InputStream {
    }
    public abstract getContentEncoding():org.apache.http.Header {
    }
    public abstract getContentLength():long {
    }
    public abstract getContentType():org.apache.http.Header {
    }
    public abstract isChunked():boolean {
    }
    public abstract isRepeatable():boolean {
    }
    public abstract isStreaming():boolean {
    }
    public abstract writeTo(java.io.OutputStream):void {
    }
}
