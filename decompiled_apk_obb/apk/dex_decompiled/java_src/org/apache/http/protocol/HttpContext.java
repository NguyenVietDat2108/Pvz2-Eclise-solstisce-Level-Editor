package org.apache.http.protocol;
// SourceFile: HttpContext.java from classes.dex
public  abstract interface HttpContext {
    public static final java.lang.String RESERVED_PREFIX;

    public abstract getAttribute(java.lang.String):java.lang.Object {
    }
    public abstract removeAttribute(java.lang.String):java.lang.Object {
    }
    public abstract setAttribute(java.lang.String, java.lang.Object):void {
    }
}
