package okhttp3;
// SourceFile: CipherSuite.java from classes2.dex
public final class CipherSuite {
    private static final java.util.Map INSTANCES;
    static final java.util.Comparator ORDER_BY_NAME;
    public static final okhttp3.CipherSuite TLS_AES_128_CCM_SHA256;
    public static final okhttp3.CipherSuite TLS_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_AES_256_CCM_8_SHA256;
    public static final okhttp3.CipherSuite TLS_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_CHACHA20_POLY1305_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_EXPORT_WITH_DES40_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_AES_256_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_CAMELLIA_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_CAMELLIA_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_DSS_WITH_DES_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_EXPORT_WITH_DES40_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_AES_256_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_CAMELLIA_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_CAMELLIA_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_CHACHA20_POLY1305_SHA256;
    public static final okhttp3.CipherSuite TLS_DHE_RSA_WITH_DES_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DH_anon_EXPORT_WITH_DES40_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DH_anon_EXPORT_WITH_RC4_40_MD5;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_AES_256_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_DES_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_DH_anon_WITH_RC4_128_MD5;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_CHACHA20_POLY1305_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_NULL_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_ECDSA_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_PSK_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_PSK_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_PSK_WITH_CHACHA20_POLY1305_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_CHACHA20_POLY1305_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_NULL_SHA;
    public static final okhttp3.CipherSuite TLS_ECDHE_RSA_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_AES_256_CBC_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_NULL_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_ECDSA_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_AES_256_CBC_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_NULL_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_RSA_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_anon_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_anon_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_anon_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_anon_WITH_NULL_SHA;
    public static final okhttp3.CipherSuite TLS_ECDH_anon_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_EMPTY_RENEGOTIATION_INFO_SCSV;
    public static final okhttp3.CipherSuite TLS_FALLBACK_SCSV;
    public static final okhttp3.CipherSuite TLS_KRB5_EXPORT_WITH_DES_CBC_40_MD5;
    public static final okhttp3.CipherSuite TLS_KRB5_EXPORT_WITH_DES_CBC_40_SHA;
    public static final okhttp3.CipherSuite TLS_KRB5_EXPORT_WITH_RC4_40_MD5;
    public static final okhttp3.CipherSuite TLS_KRB5_EXPORT_WITH_RC4_40_SHA;
    public static final okhttp3.CipherSuite TLS_KRB5_WITH_3DES_EDE_CBC_MD5;
    public static final okhttp3.CipherSuite TLS_KRB5_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_KRB5_WITH_DES_CBC_MD5;
    public static final okhttp3.CipherSuite TLS_KRB5_WITH_DES_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_KRB5_WITH_RC4_128_MD5;
    public static final okhttp3.CipherSuite TLS_KRB5_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_PSK_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_PSK_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_PSK_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_PSK_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_EXPORT_WITH_DES40_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_EXPORT_WITH_RC4_40_MD5;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_3DES_EDE_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_AES_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_AES_128_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_AES_128_GCM_SHA256;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_AES_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_AES_256_CBC_SHA256;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_AES_256_GCM_SHA384;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_CAMELLIA_128_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_CAMELLIA_256_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_DES_CBC_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_NULL_MD5;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_NULL_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_NULL_SHA256;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_RC4_128_MD5;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_RC4_128_SHA;
    public static final okhttp3.CipherSuite TLS_RSA_WITH_SEED_CBC_SHA;
    final java.lang.String javaName;

    static <clinit>():void {
        // registers=2, insnsUnits=1247, instructions=602, tries=0
        // const-string: "SSL_RSA_WITH_NULL_MD5"
        // const-string: "SSL_RSA_WITH_NULL_SHA"
        // const-string: "SSL_RSA_EXPORT_WITH_RC4_40_MD5"
        // const-string: "SSL_RSA_WITH_RC4_128_MD5"
        // const-string: "SSL_RSA_WITH_RC4_128_SHA"
        // const-string: "SSL_RSA_EXPORT_WITH_DES40_CBC_SHA"
        // const-string: "SSL_RSA_WITH_DES_CBC_SHA"
        // const-string: "SSL_RSA_WITH_3DES_EDE_CBC_SHA"
        // const-string: "SSL_DHE_DSS_EXPORT_WITH_DES40_CBC_SHA"
        // const-string: "SSL_DHE_DSS_WITH_DES_CBC_SHA"
        // const-string: "SSL_DHE_DSS_WITH_3DES_EDE_CBC_SHA"
        // const-string: "SSL_DHE_RSA_EXPORT_WITH_DES40_CBC_SHA"
        // const-string: "SSL_DHE_RSA_WITH_DES_CBC_SHA"
        // const-string: "SSL_DHE_RSA_WITH_3DES_EDE_CBC_SHA"
        // const-string: "SSL_DH_anon_EXPORT_WITH_RC4_40_MD5"
        // const-string: "SSL_DH_anon_WITH_RC4_128_MD5"
        // const-string: "SSL_DH_anon_EXPORT_WITH_DES40_CBC_SHA"
        // const-string: "SSL_DH_anon_WITH_DES_CBC_SHA"
        // const-string: "SSL_DH_anon_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_KRB5_WITH_DES_CBC_SHA"
        // const-string: "TLS_KRB5_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_KRB5_WITH_RC4_128_SHA"
        // const-string: "TLS_KRB5_WITH_DES_CBC_MD5"
        // const-string: "TLS_KRB5_WITH_3DES_EDE_CBC_MD5"
        // const-string: "TLS_KRB5_WITH_RC4_128_MD5"
        // const-string: "TLS_KRB5_EXPORT_WITH_DES_CBC_40_SHA"
        // const-string: "TLS_KRB5_EXPORT_WITH_RC4_40_SHA"
        // const-string: "TLS_KRB5_EXPORT_WITH_DES_CBC_40_MD5"
        // const-string: "TLS_KRB5_EXPORT_WITH_RC4_40_MD5"
        // const-string: "TLS_RSA_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_DHE_DSS_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_DHE_RSA_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_DH_anon_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_RSA_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_DHE_DSS_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_DHE_RSA_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_DH_anon_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_RSA_WITH_NULL_SHA256"
        // const-string: "TLS_RSA_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_RSA_WITH_AES_256_CBC_SHA256"
        // const-string: "TLS_DHE_DSS_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_RSA_WITH_CAMELLIA_128_CBC_SHA"
        // const-string: "TLS_DHE_DSS_WITH_CAMELLIA_128_CBC_SHA"
        // const-string: "TLS_DHE_RSA_WITH_CAMELLIA_128_CBC_SHA"
        // const-string: "TLS_DHE_RSA_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_DHE_DSS_WITH_AES_256_CBC_SHA256"
        // const-string: "TLS_DHE_RSA_WITH_AES_256_CBC_SHA256"
        // const-string: "TLS_DH_anon_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_DH_anon_WITH_AES_256_CBC_SHA256"
        // const-string: "TLS_RSA_WITH_CAMELLIA_256_CBC_SHA"
        // const-string: "TLS_DHE_DSS_WITH_CAMELLIA_256_CBC_SHA"
        // const-string: "TLS_DHE_RSA_WITH_CAMELLIA_256_CBC_SHA"
        // const-string: "TLS_PSK_WITH_RC4_128_SHA"
        // const-string: "TLS_PSK_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_PSK_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_PSK_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_RSA_WITH_SEED_CBC_SHA"
        // const-string: "TLS_RSA_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_RSA_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_DHE_RSA_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_DHE_RSA_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_DHE_DSS_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_DHE_DSS_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_DH_anon_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_DH_anon_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_EMPTY_RENEGOTIATION_INFO_SCSV"
        // const-string: "TLS_FALLBACK_SCSV"
        // const-string: "TLS_ECDH_ECDSA_WITH_NULL_SHA"
        // const-string: "TLS_ECDH_ECDSA_WITH_RC4_128_SHA"
        // const-string: "TLS_ECDH_ECDSA_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_ECDH_ECDSA_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_ECDH_ECDSA_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_ECDHE_ECDSA_WITH_NULL_SHA"
        // const-string: "TLS_ECDHE_ECDSA_WITH_RC4_128_SHA"
        // const-string: "TLS_ECDHE_ECDSA_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_ECDH_RSA_WITH_NULL_SHA"
        // const-string: "TLS_ECDH_RSA_WITH_RC4_128_SHA"
        // const-string: "TLS_ECDH_RSA_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_ECDH_RSA_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_ECDH_RSA_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_ECDHE_RSA_WITH_NULL_SHA"
        // const-string: "TLS_ECDHE_RSA_WITH_RC4_128_SHA"
        // const-string: "TLS_ECDHE_RSA_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_ECDH_anon_WITH_NULL_SHA"
        // const-string: "TLS_ECDH_anon_WITH_RC4_128_SHA"
        // const-string: "TLS_ECDH_anon_WITH_3DES_EDE_CBC_SHA"
        // const-string: "TLS_ECDH_anon_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_ECDH_anon_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA384"
        // const-string: "TLS_ECDH_ECDSA_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_ECDH_ECDSA_WITH_AES_256_CBC_SHA384"
        // const-string: "TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA384"
        // const-string: "TLS_ECDH_RSA_WITH_AES_128_CBC_SHA256"
        // const-string: "TLS_ECDH_RSA_WITH_AES_256_CBC_SHA384"
        // const-string: "TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_ECDHE_ECDSA_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_ECDH_ECDSA_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_ECDH_ECDSA_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_ECDHE_RSA_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_ECDH_RSA_WITH_AES_128_GCM_SHA256"
        // const-string: "TLS_ECDH_RSA_WITH_AES_256_GCM_SHA384"
        // const-string: "TLS_ECDHE_PSK_WITH_AES_128_CBC_SHA"
        // const-string: "TLS_ECDHE_PSK_WITH_AES_256_CBC_SHA"
        // const-string: "TLS_ECDHE_RSA_WITH_CHACHA20_POLY1305_SHA256"
        // const-string: "TLS_ECDHE_ECDSA_WITH_CHACHA20_POLY1305_SHA256"
        // const-string: "TLS_DHE_RSA_WITH_CHACHA20_POLY1305_SHA256"
        // const-string: "TLS_ECDHE_PSK_WITH_CHACHA20_POLY1305_SHA256"
        // const-string: "TLS_AES_128_GCM_SHA256"
        // const-string: "TLS_AES_256_GCM_SHA384"
        // const-string: "TLS_CHACHA20_POLY1305_SHA256"
        // const-string: "TLS_AES_128_CCM_SHA256"
        // const-string: "TLS_AES_256_CCM_8_SHA256"
        // type-ref: okhttp3.CipherSuite$1
        // type-ref: java.util.LinkedHashMap
        // field-ref: okhttp3.CipherSuite->ORDER_BY_NAME:java.util.Comparator
        // field-ref: okhttp3.CipherSuite->INSTANCES:java.util.Map
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_NULL_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_NULL_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_EXPORT_WITH_RC4_40_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_RC4_128_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_EXPORT_WITH_DES40_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_DES_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_EXPORT_WITH_DES40_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_DES_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_EXPORT_WITH_DES40_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_DES_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_EXPORT_WITH_RC4_40_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_RC4_128_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_EXPORT_WITH_DES40_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_DES_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_WITH_DES_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_WITH_DES_CBC_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_WITH_3DES_EDE_CBC_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_WITH_RC4_128_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_EXPORT_WITH_DES_CBC_40_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_EXPORT_WITH_RC4_40_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_EXPORT_WITH_DES_CBC_40_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_KRB5_EXPORT_WITH_RC4_40_MD5:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_NULL_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_256_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_CAMELLIA_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_CAMELLIA_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_CAMELLIA_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_AES_256_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_AES_256_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_AES_256_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_CAMELLIA_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_CAMELLIA_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_CAMELLIA_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_PSK_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_PSK_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_PSK_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_PSK_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_SEED_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_DSS_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DH_anon_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_EMPTY_RENEGOTIATION_INFO_SCSV:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_FALLBACK_SCSV:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_NULL_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_NULL_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_NULL_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_NULL_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_anon_WITH_NULL_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_anon_WITH_RC4_128_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_anon_WITH_3DES_EDE_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_anon_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_anon_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_AES_256_CBC_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_AES_128_CBC_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_AES_256_CBC_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_ECDSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDH_RSA_WITH_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_PSK_WITH_AES_128_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_PSK_WITH_AES_256_CBC_SHA:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_RSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_ECDSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_DHE_RSA_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_ECDHE_PSK_WITH_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_128_GCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_256_GCM_SHA384:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_CHACHA20_POLY1305_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_128_CCM_SHA256:okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->TLS_AES_256_CCM_8_SHA256:okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite$1.<init>():void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.init(java.lang.String, int):okhttp3.CipherSuite
    }
    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: okhttp3.CipherSuite->javaName:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public static forJavaName(java.lang.String):okhttp3.CipherSuite {
        // registers=4, insnsUnits=38, instructions=21, tries=1
        // type-ref: okhttp3.CipherSuite
        // type-ref: okhttp3.CipherSuite
        // type-ref: okhttp3.CipherSuite
        // type-ref: okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->INSTANCES:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: okhttp3.CipherSuite.secondaryName(java.lang.String):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: okhttp3.CipherSuite.<init>(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static forJavaNames(java.lang.String[]):java.util.List {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: okhttp3.CipherSuite.forJavaName(java.lang.String):okhttp3.CipherSuite
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    private static init(java.lang.String, int):okhttp3.CipherSuite {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: okhttp3.CipherSuite
        // field-ref: okhttp3.CipherSuite->INSTANCES:java.util.Map
        // invoke: okhttp3.CipherSuite.<init>(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static secondaryName(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "TLS_"
        // const-string: "SSL_"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public javaName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CipherSuite->javaName:java.lang.String
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.CipherSuite->javaName:java.lang.String
    }
}
