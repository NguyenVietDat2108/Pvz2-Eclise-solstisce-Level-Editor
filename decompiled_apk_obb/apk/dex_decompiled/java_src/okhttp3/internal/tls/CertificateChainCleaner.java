package okhttp3.internal.tls;
// SourceFile: CertificateChainCleaner.java from classes2.dex
public abstract class CertificateChainCleaner {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static get(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.buildCertificateChainCleaner(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner
    }
    public static get(java.security.cert.X509Certificate[]):okhttp3.internal.tls.CertificateChainCleaner {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: okhttp3.internal.tls.BasicCertificateChainCleaner
        // type-ref: okhttp3.internal.tls.BasicTrustRootIndex
        // invoke: okhttp3.internal.tls.BasicTrustRootIndex.<init>(java.security.cert.X509Certificate[]):void
        // invoke: okhttp3.internal.tls.BasicCertificateChainCleaner.<init>(okhttp3.internal.tls.TrustRootIndex):void
    }
    public abstract clean(java.util.List, java.lang.String):java.util.List {
    }
}
