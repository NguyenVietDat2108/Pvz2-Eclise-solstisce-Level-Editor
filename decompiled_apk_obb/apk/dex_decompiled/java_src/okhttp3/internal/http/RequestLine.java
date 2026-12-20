package okhttp3.internal.http;
// SourceFile: RequestLine.java from classes2.dex
public final class RequestLine {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static get(okhttp3.Request, java.net.Proxy$Type):java.lang.String {
        // registers=4, insnsUnits=52, instructions=24, tries=0
        // const-string: " HTTP/1.1"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: okhttp3.internal.http.RequestLine.includeAuthorityInRequestLine(okhttp3.Request, java.net.Proxy$Type):boolean
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.http.RequestLine.requestPath(okhttp3.HttpUrl):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static includeAuthorityInRequestLine(okhttp3.Request, java.net.Proxy$Type):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: java.net.Proxy$Type->HTTP:java.net.Proxy$Type
        // invoke: okhttp3.Request.isHttps():boolean
    }
    public static requestPath(okhttp3.HttpUrl):java.lang.String {
        // registers=3, insnsUnits=31, instructions=14, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.encodedPath():java.lang.String
        // invoke: okhttp3.HttpUrl.encodedQuery():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
