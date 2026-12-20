package okhttp3;
// SourceFile: Handshake.java from classes.dex
public final class Handshake {
    private final okhttp3.CipherSuite cipherSuite;
    private final java.util.List localCertificates;
    private final java.util.List peerCertificates;
    private final okhttp3.TlsVersion tlsVersion;

    private <init>(okhttp3.TlsVersion, okhttp3.CipherSuite, java.util.List, java.util.List):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: okhttp3.Handshake->tlsVersion:okhttp3.TlsVersion
        // field-ref: okhttp3.Handshake->cipherSuite:okhttp3.CipherSuite
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public static get(javax.net.ssl.SSLSession):okhttp3.Handshake {
        // registers=5, insnsUnits=106, instructions=55, tries=1
        // const-string: "SSL_NULL_WITH_NULL_NULL"
        // const-string: "NONE"
        // const-string: "tlsVersion == NONE"
        // const-string: "tlsVersion == null"
        // const-string: "cipherSuite == SSL_NULL_WITH_NULL_NULL"
        // const-string: "cipherSuite == null"
        // type-ref: okhttp3.Handshake
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // invoke: javax.net.ssl.SSLSession.getCipherSuite():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.CipherSuite.forJavaName(java.lang.String):okhttp3.CipherSuite
        // invoke: javax.net.ssl.SSLSession.getProtocol():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.TlsVersion.forJavaName(java.lang.String):okhttp3.TlsVersion
        // invoke: javax.net.ssl.SSLSession.getPeerCertificates():java.security.cert.Certificate[]
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: javax.net.ssl.SSLSession.getLocalCertificates():java.security.cert.Certificate[]
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: okhttp3.Handshake.<init>(okhttp3.TlsVersion, okhttp3.CipherSuite, java.util.List, java.util.List):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static get(okhttp3.TlsVersion, okhttp3.CipherSuite, java.util.List, java.util.List):okhttp3.Handshake {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // const-string: "tlsVersion == null"
        // const-string: "cipherSuite == null"
        // type-ref: okhttp3.Handshake
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: okhttp3.Handshake.<init>(okhttp3.TlsVersion, okhttp3.CipherSuite, java.util.List, java.util.List):void
    }
    public cipherSuite():okhttp3.CipherSuite {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Handshake->cipherSuite:okhttp3.CipherSuite
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=50, instructions=27, tries=0
        // type-ref: okhttp3.Handshake
        // type-ref: okhttp3.Handshake
        // field-ref: okhttp3.Handshake->tlsVersion:okhttp3.TlsVersion
        // field-ref: okhttp3.Handshake->tlsVersion:okhttp3.TlsVersion
        // field-ref: okhttp3.Handshake->cipherSuite:okhttp3.CipherSuite
        // field-ref: okhttp3.Handshake->cipherSuite:okhttp3.CipherSuite
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
        // invoke: okhttp3.TlsVersion.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // field-ref: okhttp3.Handshake->tlsVersion:okhttp3.TlsVersion
        // field-ref: okhttp3.Handshake->cipherSuite:okhttp3.CipherSuite
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
        // invoke: okhttp3.TlsVersion.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.List.hashCode():int
    }
    public localCertificates():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
    }
    public localPrincipal():java.security.Principal {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.security.cert.X509Certificate
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
        // field-ref: okhttp3.Handshake->localCertificates:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.security.cert.X509Certificate.getSubjectX500Principal():javax.security.auth.x500.X500Principal
    }
    public peerCertificates():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
    }
    public peerPrincipal():java.security.Principal {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.security.cert.X509Certificate
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
        // field-ref: okhttp3.Handshake->peerCertificates:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.security.cert.X509Certificate.getSubjectX500Principal():javax.security.auth.x500.X500Principal
    }
    public tlsVersion():okhttp3.TlsVersion {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Handshake->tlsVersion:okhttp3.TlsVersion
    }
}
