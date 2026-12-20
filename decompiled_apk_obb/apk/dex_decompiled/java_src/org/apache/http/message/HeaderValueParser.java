package org.apache.http.message;
// SourceFile: HeaderValueParser.java from classes.dex
public  abstract interface HeaderValueParser {
    public abstract parseElements(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.HeaderElement[] {
    }
    public abstract parseHeaderElement(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.HeaderElement {
    }
    public abstract parseNameValuePair(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.NameValuePair {
    }
    public abstract parseParameters(org.apache.http.util.CharArrayBuffer, org.apache.http.message.ParserCursor):org.apache.http.NameValuePair[] {
    }
}
