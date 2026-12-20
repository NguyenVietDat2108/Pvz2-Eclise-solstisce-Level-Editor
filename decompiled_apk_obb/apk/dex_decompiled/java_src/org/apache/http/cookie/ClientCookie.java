package org.apache.http.cookie;
// SourceFile: ClientCookie.java from classes.dex
public  abstract interface ClientCookie implements org.apache.http.cookie.Cookie {
    public static final java.lang.String COMMENTURL_ATTR;
    public static final java.lang.String COMMENT_ATTR;
    public static final java.lang.String DISCARD_ATTR;
    public static final java.lang.String DOMAIN_ATTR;
    public static final java.lang.String EXPIRES_ATTR;
    public static final java.lang.String MAX_AGE_ATTR;
    public static final java.lang.String PATH_ATTR;
    public static final java.lang.String PORT_ATTR;
    public static final java.lang.String SECURE_ATTR;
    public static final java.lang.String VERSION_ATTR;

    public abstract containsAttribute(java.lang.String):boolean {
    }
    public abstract getAttribute(java.lang.String):java.lang.String {
    }
}
