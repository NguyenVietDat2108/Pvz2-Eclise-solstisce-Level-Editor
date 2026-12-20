package org.apache.http.client;
// SourceFile: AuthenticationHandler.java from classes.dex
public  abstract interface AuthenticationHandler {
    public abstract getChallenges(org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):java.util.Map {
    }
    public abstract isAuthenticationRequested(org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):boolean {
    }
    public abstract selectScheme(java.util.Map, org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):org.apache.http.auth.AuthScheme {
    }
}
