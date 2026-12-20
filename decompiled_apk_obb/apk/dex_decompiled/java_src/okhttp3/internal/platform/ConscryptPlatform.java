package okhttp3.internal.platform;
// SourceFile: ConscryptPlatform.java from classes.dex
public class ConscryptPlatform extends okhttp3.internal.platform.Platform {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.internal.platform.Platform.<init>():void
    }
    public static buildIfSupported():okhttp3.internal.platform.ConscryptPlatform {
        // registers=2, insnsUnits=20, instructions=11, tries=1
        // const-string: "org.conscrypt.Conscrypt"
        // type-ref: okhttp3.internal.platform.ConscryptPlatform
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: org.conscrypt.Conscrypt.isAvailable():boolean
        // invoke: okhttp3.internal.platform.ConscryptPlatform.<init>():void
    }
    private getProvider():java.security.Provider {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: org.conscrypt.Conscrypt.newProviderBuilder():org.conscrypt.Conscrypt$ProviderBuilder
        // invoke: org.conscrypt.Conscrypt$ProviderBuilder.provideTrustManager():org.conscrypt.Conscrypt$ProviderBuilder
        // invoke: org.conscrypt.Conscrypt$ProviderBuilder.build():java.security.Provider
    }
    public configureSslSocketFactory(javax.net.ssl.SSLSocketFactory):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: org.conscrypt.Conscrypt.isConscrypt(javax.net.ssl.SSLSocketFactory):boolean
        // invoke: org.conscrypt.Conscrypt.setUseEngineSocket(javax.net.ssl.SSLSocketFactory, boolean):void
    }
    public configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void {
        // registers=5, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: org.conscrypt.Conscrypt.isConscrypt(javax.net.ssl.SSLSocket):boolean
        // invoke: org.conscrypt.Conscrypt.setUseSessionTickets(javax.net.ssl.SSLSocket, boolean):void
        // invoke: org.conscrypt.Conscrypt.setHostname(javax.net.ssl.SSLSocket, java.lang.String):void
        // invoke: okhttp3.internal.platform.Platform.alpnProtocolNames(java.util.List):java.util.List
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: org.conscrypt.Conscrypt.setApplicationProtocols(javax.net.ssl.SSLSocket, java.lang.String[]):void
        // invoke: okhttp3.internal.platform.Platform.configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void
    }
    public getSSLContext():javax.net.ssl.SSLContext {
        // registers=4, insnsUnits=31, instructions=17, tries=2
        // const-string: "TLSv1.3"
        // const-string: "TLS"
        // const-string: "No TLS provider"
        // type-ref: java.lang.IllegalStateException
        // invoke: okhttp3.internal.platform.ConscryptPlatform.getProvider():java.security.Provider
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String, java.security.Provider):javax.net.ssl.SSLContext
        // invoke: okhttp3.internal.platform.ConscryptPlatform.getProvider():java.security.Provider
        // invoke: javax.net.ssl.SSLContext.getInstance(java.lang.String, java.security.Provider):javax.net.ssl.SSLContext
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: org.conscrypt.Conscrypt.isConscrypt(javax.net.ssl.SSLSocket):boolean
        // invoke: org.conscrypt.Conscrypt.getApplicationProtocol(javax.net.ssl.SSLSocket):java.lang.String
        // invoke: okhttp3.internal.platform.Platform.getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String
    }
    public trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager {
        // registers=4, insnsUnits=43, instructions=24, tries=1
        // const-string: "sslParameters"
        // const-string: "x509TrustManager"
        // const-string: "clientBuilder.sslSocketFactory(SSLSocketFactory) not supported on Conscrypt"
        // type-ref: java.lang.Object
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: javax.net.ssl.X509TrustManager
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: org.conscrypt.Conscrypt.isConscrypt(javax.net.ssl.SSLSocketFactory):boolean
        // invoke: okhttp3.internal.platform.Platform.trustManager(javax.net.ssl.SSLSocketFactory):javax.net.ssl.X509TrustManager
        // invoke: okhttp3.internal.platform.ConscryptPlatform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.platform.ConscryptPlatform.readFieldOrNull(java.lang.Object, java.lang.Class, java.lang.String):java.lang.Object
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
