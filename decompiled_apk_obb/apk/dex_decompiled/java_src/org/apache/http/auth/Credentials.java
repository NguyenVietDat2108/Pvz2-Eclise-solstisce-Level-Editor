package org.apache.http.auth;
// SourceFile: Credentials.java from classes.dex
public  abstract interface Credentials {
    public abstract getPassword():java.lang.String {
    }
    public abstract getUserPrincipal():java.security.Principal {
    }
}
