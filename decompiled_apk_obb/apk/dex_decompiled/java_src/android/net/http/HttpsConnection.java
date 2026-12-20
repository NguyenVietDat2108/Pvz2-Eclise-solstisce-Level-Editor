package android.net.http;
// SourceFile: HttpsConnection.java from classes.dex
public class HttpsConnection extends android.net.http.Connection {
    protected android.net.http.SslCertificate mCertificate;
    protected android.net.http.AndroidHttpClientConnection mHttpClientConnection;

    <init>():void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "Stub!"
        // type-ref: android.content.Context
        // type-ref: org.apache.http.HttpHost
        // type-ref: android.net.http.RequestFeeder
        // type-ref: java.lang.RuntimeException
        // invoke: android.net.http.Connection.<init>(android.content.Context, org.apache.http.HttpHost, android.net.http.RequestFeeder):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static initializeEngine(java.io.File):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.net.http.Connection.toString():java.lang.String
    }
}
