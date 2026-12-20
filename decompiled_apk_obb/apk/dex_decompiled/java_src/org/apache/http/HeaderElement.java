package org.apache.http;
// SourceFile: HeaderElement.java from classes.dex
public  abstract interface HeaderElement {
    public abstract getName():java.lang.String {
    }
    public abstract getParameter(int):org.apache.http.NameValuePair {
    }
    public abstract getParameterByName(java.lang.String):org.apache.http.NameValuePair {
    }
    public abstract getParameterCount():int {
    }
    public abstract getParameters():org.apache.http.NameValuePair[] {
    }
    public abstract getValue():java.lang.String {
    }
}
