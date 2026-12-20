package org.apache.http.cookie;
// SourceFile: CookieAttributeHandler.java from classes.dex
public  abstract interface CookieAttributeHandler {
    public abstract match(org.apache.http.cookie.Cookie, org.apache.http.cookie.CookieOrigin):boolean {
    }
    public abstract parse(org.apache.http.cookie.SetCookie, java.lang.String):void {
    }
    public abstract validate(org.apache.http.cookie.Cookie, org.apache.http.cookie.CookieOrigin):void {
    }
}
