package org.apache.http.auth;
// SourceFile: AuthScheme.java from classes.dex
public  abstract interface AuthScheme {
    public abstract authenticate(org.apache.http.auth.Credentials, org.apache.http.HttpRequest):org.apache.http.Header {
    }
    public abstract getParameter(java.lang.String):java.lang.String {
    }
    public abstract getRealm():java.lang.String {
    }
    public abstract getSchemeName():java.lang.String {
    }
    public abstract isComplete():boolean {
    }
    public abstract isConnectionBased():boolean {
    }
    public abstract processChallenge(org.apache.http.Header):void {
    }
}
