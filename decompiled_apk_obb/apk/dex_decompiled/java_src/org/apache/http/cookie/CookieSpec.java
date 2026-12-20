package org.apache.http.cookie;
// SourceFile: CookieSpec.java from classes.dex
public  abstract interface CookieSpec {
    public abstract formatCookies(java.util.List):java.util.List {
    }
    public abstract getVersion():int {
    }
    public abstract getVersionHeader():org.apache.http.Header {
    }
    public abstract match(org.apache.http.cookie.Cookie, org.apache.http.cookie.CookieOrigin):boolean {
    }
    public abstract parse(org.apache.http.Header, org.apache.http.cookie.CookieOrigin):java.util.List {
    }
    public abstract validate(org.apache.http.cookie.Cookie, org.apache.http.cookie.CookieOrigin):void {
    }
}
