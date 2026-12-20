package okhttp3.internal.tls;
// SourceFile: BasicCertificateChainCleaner.java from classes2.dex
public final class BasicCertificateChainCleaner extends okhttp3.internal.tls.CertificateChainCleaner {
    private static final int MAX_SIGNERS;
    private final okhttp3.internal.tls.TrustRootIndex trustRootIndex;

    public <init>(okhttp3.internal.tls.TrustRootIndex):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.tls.BasicCertificateChainCleaner->trustRootIndex:okhttp3.internal.tls.TrustRootIndex
        // invoke: okhttp3.internal.tls.CertificateChainCleaner.<init>():void
    }
    private verifySignature(java.security.cert.X509Certificate, java.security.cert.X509Certificate):boolean {
        // registers=5, insnsUnits=26, instructions=15, tries=1
        // invoke: java.security.cert.X509Certificate.getIssuerDN():java.security.Principal
        // invoke: java.security.cert.X509Certificate.getSubjectDN():java.security.Principal
        // invoke: java.security.Principal.equals(java.lang.Object):boolean
        // invoke: java.security.cert.X509Certificate.getPublicKey():java.security.PublicKey
        // invoke: java.security.cert.X509Certificate.verify(java.security.PublicKey):void
    }
    public clean(java.util.List, java.lang.String):java.util.List {
        // registers=9, insnsUnits=149, instructions=74, tries=0
        // const-string: "Failed to find a trusted cert that signed "
        // const-string: "Certificate chain too long: "
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.ArrayList
        // type-ref: java.security.cert.X509Certificate
        // type-ref: java.security.cert.X509Certificate
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // type-ref: java.lang.StringBuilder
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.tls.BasicCertificateChainCleaner->trustRootIndex:okhttp3.internal.tls.TrustRootIndex
        // invoke: java.util.ArrayDeque.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Deque.removeFirst():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.internal.tls.TrustRootIndex.findByIssuerAndSignature(java.security.cert.X509Certificate):java.security.cert.X509Certificate
        // invoke: java.util.List.size():int
        // invoke: java.security.cert.X509Certificate.equals(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.tls.BasicCertificateChainCleaner.verifySignature(java.security.cert.X509Certificate, java.security.cert.X509Certificate):boolean
        // invoke: java.util.Deque.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.tls.BasicCertificateChainCleaner.verifySignature(java.security.cert.X509Certificate, java.security.cert.X509Certificate):boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: okhttp3.internal.tls.BasicCertificateChainCleaner
        // type-ref: okhttp3.internal.tls.BasicCertificateChainCleaner
        // field-ref: okhttp3.internal.tls.BasicCertificateChainCleaner->trustRootIndex:okhttp3.internal.tls.TrustRootIndex
        // field-ref: okhttp3.internal.tls.BasicCertificateChainCleaner->trustRootIndex:okhttp3.internal.tls.TrustRootIndex
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.tls.BasicCertificateChainCleaner->trustRootIndex:okhttp3.internal.tls.TrustRootIndex
        // invoke: java.lang.Object.hashCode():int
    }
}
