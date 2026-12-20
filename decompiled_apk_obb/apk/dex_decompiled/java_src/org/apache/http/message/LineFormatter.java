package org.apache.http.message;
// SourceFile: LineFormatter.java from classes.dex
public  abstract interface LineFormatter {
    public abstract appendProtocolVersion(org.apache.http.util.CharArrayBuffer, org.apache.http.ProtocolVersion):org.apache.http.util.CharArrayBuffer {
    }
    public abstract formatHeader(org.apache.http.util.CharArrayBuffer, org.apache.http.Header):org.apache.http.util.CharArrayBuffer {
    }
    public abstract formatRequestLine(org.apache.http.util.CharArrayBuffer, org.apache.http.RequestLine):org.apache.http.util.CharArrayBuffer {
    }
    public abstract formatStatusLine(org.apache.http.util.CharArrayBuffer, org.apache.http.StatusLine):org.apache.http.util.CharArrayBuffer {
    }
}
