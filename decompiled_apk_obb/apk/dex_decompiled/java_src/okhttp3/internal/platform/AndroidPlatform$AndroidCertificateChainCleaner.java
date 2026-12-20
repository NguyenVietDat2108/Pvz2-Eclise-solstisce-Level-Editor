package okhttp3.internal.platform;
// SourceFile: AndroidPlatform.java from classes2.dex
final class AndroidPlatform$AndroidCertificateChainCleaner extends okhttp3.internal.tls.CertificateChainCleaner {
    private final java.lang.reflect.Method checkServerTrusted;
    private final java.lang.Object x509TrustManagerExtensions;

    <init>(java.lang.Object, java.lang.reflect.Method):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner->x509TrustManagerExtensions:java.lang.Object
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner->checkServerTrusted:java.lang.reflect.Method
        // invoke: okhttp3.internal.tls.CertificateChainCleaner.<init>():void
    }
    public clean(java.util.List, java.lang.String):java.util.List {
        // registers=7, insnsUnits=58, instructions=32, tries=1
        // const-string: "RSA"
        // type-ref: java.security.cert.X509Certificate[]
        // type-ref: java.security.cert.X509Certificate[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.List
        // type-ref: java.lang.AssertionError
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner->checkServerTrusted:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner->x509TrustManagerExtensions:java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.reflect.InvocationTargetException.getMessage():java.lang.String
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.<init>(java.lang.String):void
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: okhttp3.internal.platform.AndroidPlatform$AndroidCertificateChainCleaner
    }
    public hashCode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
