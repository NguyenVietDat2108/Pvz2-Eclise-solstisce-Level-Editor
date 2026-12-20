package org.apache.http.message;
// SourceFile: LineParser.java from classes.dex
public  abstract interface LineParser {
    public abstract hasProtocolVersion(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):boolean {
    }
    public abstract parseHeader(org.apache.http.util.CharArrayBuffer):org.apache.http.Header {
    }
    public abstract parseProtocolVersion(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.ProtocolVersion {
    }
    public abstract parseRequestLine(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.RequestLine {
    }
    public abstract parseStatusLine(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.StatusLine {
    }
}
