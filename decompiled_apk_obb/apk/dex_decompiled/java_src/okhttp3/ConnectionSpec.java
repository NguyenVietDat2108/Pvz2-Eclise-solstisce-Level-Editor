package okhttp3;
// SourceFile: ConnectionSpec.java from classes.dex
public final class ConnectionSpec {
    private static final okhttp3.CipherSuite[] APPROVED_CIPHER_SUITES;
    public static final okhttp3.ConnectionSpec CLEARTEXT;
    public static final okhttp3.ConnectionSpec COMPATIBLE_TLS;
    public static final okhttp3.ConnectionSpec MODERN_TLS;
    private static final okhttp3.CipherSuite[] RESTRICTED_CIPHER_SUITES;
    public static final okhttp3.ConnectionSpec RESTRICTED_TLS;
    final java.lang.String[] cipherSuites;
    final boolean supportsTlsExtensions;
    final boolean tls;
    final java.lang.String[] tlsVersions;

    static <clinit>():void {
        // registers=15, insnsUnits=269, instructions=137, tries=0
        // type-ref: okhttp3.CipherSuite[]
        // type-ref: okhttp3.CipherSuite[]
        // type-ref: okhttp3.ConnectionSpec$Builder
        // type-ref: okhttp3.TlsVersion[]
        // type-ref: okhttp3.ConnectionSpec$Builder
        // type-ref: okhttp3.TlsVersion[]
        // type-ref: okhttp3.ConnectionSpec$Builder
        // type-ref: okhttp3.TlsVersion[]
        // type-ref: okhttp3.ConnectionSpec$Builder
        // field-ref: okhttp3.CipherSuite->TLS_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_128_CCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_256_CCM_8_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.ConnectionSpec->RESTRICTED_CIPHER_SUITES:okhttp3.CipherSuite[]
        // field-ref: okhttp3.CipherSuite->TLS_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_128_CCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_256_CCM_8_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.ConnectionSpec->APPROVED_CIPHER_SUITES:okhttp3.CipherSuite[]
        // field-ref: okhttp3.TlsVersion->TLS_1_3:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_2:okhttp3.TlsVersion
        // field-ref: okhttp3.ConnectionSpec->RESTRICTED_TLS:okhttp3.ConnectionSpec
        // field-ref: okhttp3.TlsVersion->TLS_1_3:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_2:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_1:okhttp3.TlsVersion
        // field-ref: okhttp3.TlsVersion->TLS_1_0:okhttp3.TlsVersion
        // field-ref: okhttp3.ConnectionSpec->MODERN_TLS:okhttp3.ConnectionSpec
        // field-ref: okhttp3.TlsVersion->TLS_1_0:okhttp3.TlsVersion
        // field-ref: okhttp3.ConnectionSpec->COMPATIBLE_TLS:okhttp3.ConnectionSpec
        // field-ref: okhttp3.ConnectionSpec->CLEARTEXT:okhttp3.ConnectionSpec
        // invoke: okhttp3.ConnectionSpec$Builder.<init>(boolean):void
        // invoke: okhttp3.ConnectionSpec$Builder.cipherSuites(okhttp3.CipherSuite[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.tlsVersions(okhttp3.TlsVersion[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.supportsTlsExtensions(boolean):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.build():okhttp3.ConnectionSpec
        // invoke: okhttp3.ConnectionSpec$Builder.<init>(boolean):void
        // invoke: okhttp3.ConnectionSpec$Builder.cipherSuites(okhttp3.CipherSuite[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.tlsVersions(okhttp3.TlsVersion[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.supportsTlsExtensions(boolean):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.build():okhttp3.ConnectionSpec
        // invoke: okhttp3.ConnectionSpec$Builder.<init>(boolean):void
        // invoke: okhttp3.ConnectionSpec$Builder.cipherSuites(okhttp3.CipherSuite[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.tlsVersions(okhttp3.TlsVersion[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.supportsTlsExtensions(boolean):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.build():okhttp3.ConnectionSpec
        // invoke: okhttp3.ConnectionSpec$Builder.<init>(boolean):void
        // invoke: okhttp3.ConnectionSpec$Builder.build():okhttp3.ConnectionSpec
    }
    <init>(okhttp3.ConnectionSpec$Builder):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec$Builder->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec$Builder->supportsTlsExtensions:boolean
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private supportedSpec(javax.net.ssl.SSLSocket, boolean):okhttp3.ConnectionSpec {
        // registers=7, insnsUnits=83, instructions=43, tries=0
        // const-string: "TLS_FALLBACK_SCSV"
        // type-ref: okhttp3.ConnectionSpec$Builder
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.CipherSuite->ORDER_BY_NAME:java.util.Comparator
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.internal.Util->NATURAL_ORDER:java.util.Comparator
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.CipherSuite->ORDER_BY_NAME:java.util.Comparator
        // invoke: javax.net.ssl.SSLSocket.getEnabledCipherSuites():java.lang.String[]
        // invoke: okhttp3.internal.Util.intersect(java.util.Comparator, java.lang.String[], java.lang.String[]):java.lang.String[]
        // invoke: javax.net.ssl.SSLSocket.getEnabledCipherSuites():java.lang.String[]
        // invoke: javax.net.ssl.SSLSocket.getEnabledProtocols():java.lang.String[]
        // invoke: okhttp3.internal.Util.intersect(java.util.Comparator, java.lang.String[], java.lang.String[]):java.lang.String[]
        // invoke: javax.net.ssl.SSLSocket.getEnabledProtocols():java.lang.String[]
        // invoke: javax.net.ssl.SSLSocket.getSupportedCipherSuites():java.lang.String[]
        // invoke: okhttp3.internal.Util.indexOf(java.util.Comparator, java.lang.String[], java.lang.String):int
        // invoke: okhttp3.internal.Util.concat(java.lang.String[], java.lang.String):java.lang.String[]
        // invoke: okhttp3.ConnectionSpec$Builder.<init>(okhttp3.ConnectionSpec):void
        // invoke: okhttp3.ConnectionSpec$Builder.cipherSuites(java.lang.String[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.tlsVersions(java.lang.String[]):okhttp3.ConnectionSpec$Builder
        // invoke: okhttp3.ConnectionSpec$Builder.build():okhttp3.ConnectionSpec
    }
    apply(javax.net.ssl.SSLSocket, boolean):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // invoke: okhttp3.ConnectionSpec.supportedSpec(javax.net.ssl.SSLSocket, boolean):okhttp3.ConnectionSpec
        // invoke: javax.net.ssl.SSLSocket.setEnabledProtocols(java.lang.String[]):void
        // invoke: javax.net.ssl.SSLSocket.setEnabledCipherSuites(java.lang.String[]):void
    }
    public cipherSuites():java.util.List {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // invoke: okhttp3.CipherSuite.forJavaNames(java.lang.String[]):java.util.List
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=51, instructions=30, tries=0
        // type-ref: okhttp3.ConnectionSpec
        // type-ref: okhttp3.ConnectionSpec
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public isCompatible(javax.net.ssl.SSLSocket):boolean {
        // registers=6, insnsUnits=46, instructions=26, tries=0
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.internal.Util->NATURAL_ORDER:java.util.Comparator
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.CipherSuite->ORDER_BY_NAME:java.util.Comparator
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // invoke: javax.net.ssl.SSLSocket.getEnabledProtocols():java.lang.String[]
        // invoke: okhttp3.internal.Util.nonEmptyIntersection(java.util.Comparator, java.lang.String[], java.lang.String[]):boolean
        // invoke: javax.net.ssl.SSLSocket.getEnabledCipherSuites():java.lang.String[]
        // invoke: okhttp3.internal.Util.nonEmptyIntersection(java.util.Comparator, java.lang.String[], java.lang.String[]):boolean
    }
    public isTls():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
    }
    public supportsTlsExtensions():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
    }
    public tlsVersions():java.util.List {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // invoke: okhttp3.TlsVersion.forJavaNames(java.lang.String[]):java.util.List
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=76, instructions=36, tries=0
        // const-string: "ConnectionSpec()"
        // const-string: "[all enabled]"
        // const-string: "ConnectionSpec(cipherSuites="
        // const-string: ", tlsVersions="
        // const-string: ", supportsTlsExtensions="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
        // invoke: okhttp3.ConnectionSpec.cipherSuites():java.util.List
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: okhttp3.ConnectionSpec.tlsVersions():java.util.List
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
