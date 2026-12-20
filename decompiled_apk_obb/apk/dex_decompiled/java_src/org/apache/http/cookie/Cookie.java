package org.apache.http.cookie;
// SourceFile: Cookie.java from classes.dex
public  abstract interface Cookie {
    public abstract getComment():java.lang.String {
    }
    public abstract getCommentURL():java.lang.String {
    }
    public abstract getDomain():java.lang.String {
    }
    public abstract getExpiryDate():java.util.Date {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getPath():java.lang.String {
    }
    public abstract getPorts():int[] {
    }
    public abstract getValue():java.lang.String {
    }
    public abstract getVersion():int {
    }
    public abstract isExpired(java.util.Date):boolean {
    }
    public abstract isPersistent():boolean {
    }
    public abstract isSecure():boolean {
    }
}
