package org.apache.http.client;
// SourceFile: CookieStore.java from classes.dex
public  abstract interface CookieStore {
    public abstract addCookie(org.apache.http.cookie.Cookie):void {
    }
    public abstract clear():void {
    }
    public abstract clearExpired(java.util.Date):boolean {
    }
    public abstract getCookies():java.util.List {
    }
}
