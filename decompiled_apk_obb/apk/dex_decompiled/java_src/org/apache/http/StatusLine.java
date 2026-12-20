package org.apache.http;
// SourceFile: StatusLine.java from classes.dex
public  abstract interface StatusLine {
    public abstract getProtocolVersion():org.apache.http.ProtocolVersion {
    }
    public abstract getReasonPhrase():java.lang.String {
    }
    public abstract getStatusCode():int {
    }
}
