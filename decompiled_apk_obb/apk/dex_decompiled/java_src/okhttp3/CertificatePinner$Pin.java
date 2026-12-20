package okhttp3;
// SourceFile: CertificatePinner.java from classes2.dex
final class CertificatePinner$Pin {
    private static final java.lang.String WILDCARD;
    final java.lang.String canonicalHostname;
    final okio.ByteString hash;
    final java.lang.String hashAlgorithm;
    final java.lang.String pattern;

    <init>(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=163, instructions=78, tries=0
        // const-string: "*."
        // const-string: "http://"
        // const-string: "sha1/"
        // const-string: "sha256/"
        // const-string: "pins must be base64: "
        // const-string: "pins must start with 'sha256/' or 'sha1/': "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.CertificatePinner$Pin->pattern:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->canonicalHostname:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: okio.ByteString.decodeBase64(java.lang.String):okio.ByteString
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: okio.ByteString.decodeBase64(java.lang.String):okio.ByteString
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // type-ref: okhttp3.CertificatePinner$Pin
        // type-ref: okhttp3.CertificatePinner$Pin
        // field-ref: okhttp3.CertificatePinner$Pin->pattern:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->pattern:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: okhttp3.CertificatePinner$Pin->pattern:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: okio.ByteString.hashCode():int
    }
    matches(java.lang.String):boolean {
        // registers=12, insnsUnits=58, instructions=34, tries=0
        // const-string: "*."
        // field-ref: okhttp3.CertificatePinner$Pin->pattern:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->canonicalHostname:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->canonicalHostname:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->canonicalHostname:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.CertificatePinner$Pin->hashAlgorithm:java.lang.String
        // field-ref: okhttp3.CertificatePinner$Pin->hash:okio.ByteString
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okio.ByteString.base64():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
