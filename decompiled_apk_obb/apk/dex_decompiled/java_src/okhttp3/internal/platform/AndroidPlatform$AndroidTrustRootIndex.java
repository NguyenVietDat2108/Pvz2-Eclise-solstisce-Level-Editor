package okhttp3.internal.platform;
// SourceFile: AndroidPlatform.java from classes2.dex
final class AndroidPlatform$AndroidTrustRootIndex implements okhttp3.internal.tls.TrustRootIndex {
    private final java.lang.reflect.Method findByIssuerAndSignatureMethod;
    private final javax.net.ssl.X509TrustManager trustManager;

    <init>(javax.net.ssl.X509TrustManager, java.lang.reflect.Method):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->findByIssuerAndSignatureMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->trustManager:javax.net.ssl.X509TrustManager
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex
        // type-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->trustManager:javax.net.ssl.X509TrustManager
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->trustManager:javax.net.ssl.X509TrustManager
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->findByIssuerAndSignatureMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->findByIssuerAndSignatureMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.Method.equals(java.lang.Object):boolean
    }
    public findByIssuerAndSignature(java.security.cert.X509Certificate):java.security.cert.X509Certificate {
        // registers=7, insnsUnits=32, instructions=19, tries=1
        // const-string: "unable to get issues and signature"
        // type-ref: java.lang.Object[]
        // type-ref: java.security.cert.TrustAnchor
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->findByIssuerAndSignatureMethod:java.lang.reflect.Method
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->trustManager:javax.net.ssl.X509TrustManager
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.security.cert.TrustAnchor.getTrustedCert():java.security.cert.X509Certificate
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public hashCode():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->trustManager:javax.net.ssl.X509TrustManager
        // field-ref: okhttp3.internal.platform.AndroidPlatform$AndroidTrustRootIndex->findByIssuerAndSignatureMethod:java.lang.reflect.Method
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.reflect.Method.hashCode():int
    }
}
