package org.apache.http.message;
// SourceFile: HeaderValueFormatter.java from classes.dex
public  abstract interface HeaderValueFormatter {
    public abstract formatElements(org.apache.http.util.CharArrayBuffer, org.apache.http.HeaderElement[], boolean):org.apache.http.util.CharArrayBuffer {
    }
    public abstract formatHeaderElement(org.apache.http.util.CharArrayBuffer, org.apache.http.HeaderElement, boolean):org.apache.http.util.CharArrayBuffer {
    }
    public abstract formatNameValuePair(org.apache.http.util.CharArrayBuffer, org.apache.http.NameValuePair, boolean):org.apache.http.util.CharArrayBuffer {
    }
    public abstract formatParameters(org.apache.http.util.CharArrayBuffer, org.apache.http.NameValuePair[], boolean):org.apache.http.util.CharArrayBuffer {
    }
}
