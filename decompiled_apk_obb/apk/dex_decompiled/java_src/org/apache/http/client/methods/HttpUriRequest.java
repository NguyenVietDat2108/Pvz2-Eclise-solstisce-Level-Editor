package org.apache.http.client.methods;
// SourceFile: HttpUriRequest.java from classes.dex
public  abstract interface HttpUriRequest implements org.apache.http.HttpRequest {
    public abstract abort():void {
    }
    public abstract getMethod():java.lang.String {
    }
    public abstract getURI():java.net.URI {
    }
    public abstract isAborted():boolean {
    }
}
