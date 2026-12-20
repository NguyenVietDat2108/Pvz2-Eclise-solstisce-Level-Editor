package android.net.http;
// SourceFile: EventHandler.java from classes.dex
public  abstract interface EventHandler {
    public static final int ERROR;
    public static final int ERROR_AUTH;
    public static final int ERROR_BAD_URL;
    public static final int ERROR_CONNECT;
    public static final int ERROR_FAILED_SSL_HANDSHAKE;
    public static final int ERROR_IO;
    public static final int ERROR_LOOKUP;
    public static final int ERROR_PROXYAUTH;
    public static final int ERROR_REDIRECT_LOOP;
    public static final int ERROR_TIMEOUT;
    public static final int ERROR_UNSUPPORTED_AUTH_SCHEME;
    public static final int ERROR_UNSUPPORTED_SCHEME;
    public static final int FILE_ERROR;
    public static final int FILE_NOT_FOUND_ERROR;
    public static final int OK;
    public static final int TOO_MANY_REQUESTS_ERROR;

    public abstract certificate(android.net.http.SslCertificate):void {
    }
    public abstract data(byte[], int):void {
    }
    public abstract endData():void {
    }
    public abstract error(int, java.lang.String):void {
    }
    public abstract handleSslErrorRequest(android.net.http.SslError):boolean {
    }
    public abstract headers(android.net.http.Headers):void {
    }
    public abstract status(int, int, int, java.lang.String):void {
    }
}
