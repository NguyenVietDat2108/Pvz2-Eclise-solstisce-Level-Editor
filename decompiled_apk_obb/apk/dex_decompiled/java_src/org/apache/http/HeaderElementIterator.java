package org.apache.http;
// SourceFile: HeaderElementIterator.java from classes.dex
public  abstract interface HeaderElementIterator implements java.util.Iterator {
    public abstract hasNext():boolean {
    }
    public abstract nextElement():org.apache.http.HeaderElement {
    }
}
