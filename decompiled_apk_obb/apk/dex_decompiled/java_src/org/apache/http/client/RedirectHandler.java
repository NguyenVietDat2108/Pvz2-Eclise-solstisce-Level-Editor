package org.apache.http.client;
// SourceFile: RedirectHandler.java from classes.dex
public  abstract interface RedirectHandler {
    public abstract getLocationURI(org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):java.net.URI {
    }
    public abstract isRedirectRequested(org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):boolean {
    }
}
