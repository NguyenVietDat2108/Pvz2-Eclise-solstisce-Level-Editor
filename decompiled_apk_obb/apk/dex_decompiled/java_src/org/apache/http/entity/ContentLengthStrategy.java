package org.apache.http.entity;
// SourceFile: ContentLengthStrategy.java from classes.dex
public  abstract interface ContentLengthStrategy {
    public static final int CHUNKED;
    public static final int IDENTITY;

    public abstract determineLength(org.apache.http.HttpMessage):long {
    }
}
