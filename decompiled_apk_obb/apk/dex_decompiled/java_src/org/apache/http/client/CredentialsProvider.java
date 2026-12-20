package org.apache.http.client;
// SourceFile: CredentialsProvider.java from classes.dex
public  abstract interface CredentialsProvider {
    public abstract clear():void {
    }
    public abstract getCredentials(org.apache.http.auth.AuthScope):org.apache.http.auth.Credentials {
    }
    public abstract setCredentials(org.apache.http.auth.AuthScope, org.apache.http.auth.Credentials):void {
    }
}
