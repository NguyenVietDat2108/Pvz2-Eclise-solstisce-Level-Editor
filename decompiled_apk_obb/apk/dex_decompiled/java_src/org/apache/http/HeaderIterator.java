package org.apache.http;
// SourceFile: HeaderIterator.java from classes.dex
public  abstract interface HeaderIterator implements java.util.Iterator {
    public abstract hasNext():boolean {
    }
    public abstract nextHeader():org.apache.http.Header {
    }
}
