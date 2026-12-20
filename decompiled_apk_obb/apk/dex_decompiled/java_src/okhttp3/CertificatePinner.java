package okhttp3;
// SourceFile: CertificatePinner.java from classes.dex
public final class CertificatePinner {
    public static final okhttp3.CertificatePinner DEFAULT;
    private final okhttp3.internal.tls.CertificateChainCleaner certificateChainCleaner;
    private final java.util.Set pins;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: okhttp3.CertificatePinner$Builder
        // field-ref: okhttp3.CertificatePinner->DEFAULT:okhttp3.CertificatePinner
        // invoke: okhttp3.CertificatePinner$Builder.<init>():void
        // invoke: okhttp3.CertificatePinner$Builder.build():okhttp3.CertificatePinner
    }
    <init>(java.util.Set, okhttp3.internal.tls.CertificateChainCleaner):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.CertificatePinner->pins:java.util.Set
        // field-ref: okhttp3.CertificatePinner->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // invoke: java.lang.Object.<init>():void
    }
    public static pin(java.security.cert.Certificate):java.lang.String {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // const-string: "sha256/"
        // const-string: "Certificate pinning requires X509 certificates"
        // type-ref: java.security.cert.X509Certificate
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.cert.X509Certificate
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.CertificatePinner.sha256(java.security.cert.X509Certificate):okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static sha1(java.security.cert.X509Certificate):okio.ByteString {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // invoke: java.security.cert.X509Certificate.getPublicKey():java.security.PublicKey
        // invoke: java.security.PublicKey.getEncoded():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: okio.ByteString.sha1():okio.ByteString
    }
    static sha256(java.security.cert.X509Certificate):okio.ByteString {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // invoke: java.security.cert.X509Certificate.getPublicKey():java.security.PublicKey
        // invoke: java.security.PublicKey.getEncoded():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: okio.ByteString.sha256():okio.ByteString
    }
    public check(java.lang.String, java.util.List):void {
        // registers=15, insnsUnits=234, instructions=117, tries=0
        // const-string: "sha256/"
        // const-string: "sha1/"
        // const-string: "unsupported hashAlgorithm: "
        // const-string: "Certificate pinning failure!"
        // const-string: "\n  Peer certificate chain:"
        // const-string: "\n    "
        // const-string: ": "
        // const-string: "\n  Pinned certificates for "
        // const-string: ":"
        // type-ref: java.security.cert.X509Certificate
        // type-ref: okhttp3.CertificatePinner$Pin
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.cert.X509Certificate
        // type-ref: okhttp3.CertificatePinner$Pin
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // field-ref: okhttp3.CertificatePinner->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // invoke: okhttp3.CertificatePinner.findMatchingPins(java.lang.String):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: okhttp3.internal.tls.CertificateChainCleaner.clean(java.util.List, java.lang.String):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.CertificatePinner.sha256(java.security.cert.X509Certificate):okio.ByteString
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.CertificatePinner.sha1(java.security.cert.X509Certificate):okio.ByteString
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.CertificatePinner.pin(java.security.cert.Certificate):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.security.cert.X509Certificate.getSubjectDN():java.security.Principal
        // invoke: java.security.Principal.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.<init>(java.lang.String):void
    }
    public check(java.lang.String, java.security.cert.Certificate[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: okhttp3.CertificatePinner.check(java.lang.String, java.util.List):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=33, instructions=19, tries=0
        // type-ref: okhttp3.CertificatePinner
        // type-ref: okhttp3.CertificatePinner
        // field-ref: okhttp3.CertificatePinner->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.CertificatePinner->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.CertificatePinner->pins:java.util.Set
        // field-ref: okhttp3.CertificatePinner->pins:java.util.Set
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    findMatchingPins(java.lang.String):java.util.List {
        // registers=6, insnsUnits=44, instructions=22, tries=0
        // type-ref: okhttp3.CertificatePinner$Pin
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.CertificatePinner->pins:java.util.Set
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.CertificatePinner$Pin.matches(java.lang.String):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: okhttp3.CertificatePinner->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.CertificatePinner->pins:java.util.Set
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.Set.hashCode():int
    }
    withCertificateChainCleaner(okhttp3.internal.tls.CertificateChainCleaner):okhttp3.CertificatePinner {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: okhttp3.CertificatePinner
        // field-ref: okhttp3.CertificatePinner->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.CertificatePinner->pins:java.util.Set
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.CertificatePinner.<init>(java.util.Set, okhttp3.internal.tls.CertificateChainCleaner):void
    }
}
