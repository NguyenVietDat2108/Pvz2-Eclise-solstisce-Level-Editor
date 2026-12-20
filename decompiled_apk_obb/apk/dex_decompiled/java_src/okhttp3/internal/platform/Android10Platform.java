package okhttp3.internal.platform;
// SourceFile: Android10Platform.java from classes.dex
class Android10Platform extends okhttp3.internal.platform.AndroidPlatform {
    <init>(java.lang.Class):void {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: okhttp3.internal.platform.AndroidPlatform.<init>(java.lang.Class, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod, okhttp3.internal.platform.OptionalMethod):void
    }
    public static buildIfSupported():okhttp3.internal.platform.Platform {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // const-string: "com.android.org.conscrypt.SSLParametersImpl"
        // type-ref: okhttp3.internal.platform.Android10Platform
        // invoke: okhttp3.internal.platform.Platform.isAndroid():boolean
        // invoke: okhttp3.internal.platform.Android10Platform.getSdkInt():int
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: okhttp3.internal.platform.Android10Platform.<init>(java.lang.Class):void
    }
    private enableSessionTickets(javax.net.ssl.SSLSocket):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.net.ssl.SSLSockets.isSupportedSocket(javax.net.ssl.SSLSocket):boolean
        // invoke: android.net.ssl.SSLSockets.setUseSessionTickets(javax.net.ssl.SSLSocket, boolean):void
    }
    public configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void {
        // registers=5, insnsUnits=36, instructions=18, tries=1
        // const-string: "Android internal error"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.io.IOException
        // invoke: okhttp3.internal.platform.Android10Platform.enableSessionTickets(javax.net.ssl.SSLSocket):void
        // invoke: javax.net.ssl.SSLSocket.getSSLParameters():javax.net.ssl.SSLParameters
        // invoke: okhttp3.internal.platform.Platform.alpnProtocolNames(java.util.List):java.util.List
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: javax.net.ssl.SSLParameters.setApplicationProtocols(java.lang.String[]):void
        // invoke: javax.net.ssl.SSLSocket.setSSLParameters(javax.net.ssl.SSLParameters):void
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: javax.net.ssl.SSLSocket.getApplicationProtocol():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
    }
}
