package org.apache.http;
// SourceFile: RequestLine.java from classes.dex
public  abstract interface RequestLine {
    public abstract getMethod():java.lang.String {
    }
    public abstract getProtocolVersion():org.apache.http.ProtocolVersion {
    }
    public abstract getUri():java.lang.String {
    }
}
