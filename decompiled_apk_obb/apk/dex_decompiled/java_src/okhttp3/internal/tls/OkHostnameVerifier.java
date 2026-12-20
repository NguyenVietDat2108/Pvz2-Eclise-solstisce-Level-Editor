package okhttp3.internal.tls;
// SourceFile: OkHostnameVerifier.java from classes2.dex
public final class OkHostnameVerifier implements javax.net.ssl.HostnameVerifier {
    private static final int ALT_DNS_NAME;
    private static final int ALT_IPA_NAME;
    public static final okhttp3.internal.tls.OkHostnameVerifier INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: okhttp3.internal.tls.OkHostnameVerifier
        // field-ref: okhttp3.internal.tls.OkHostnameVerifier->INSTANCE:okhttp3.internal.tls.OkHostnameVerifier
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static allSubjectAltNames(java.security.cert.X509Certificate):java.util.List {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.getSubjectAltNames(java.security.cert.X509Certificate, int):java.util.List
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.getSubjectAltNames(java.security.cert.X509Certificate, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    private static getSubjectAltNames(java.security.cert.X509Certificate, int):java.util.List {
        // registers=6, insnsUnits=77, instructions=42, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.util.List
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.security.cert.X509Certificate.getSubjectAlternativeNames():java.util.Collection
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private verifyHostname(java.lang.String, java.security.cert.X509Certificate):boolean {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.getSubjectAltNames(java.security.cert.X509Certificate, int):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.verifyHostname(java.lang.String, java.lang.String):boolean
    }
    private verifyIpAddress(java.lang.String, java.security.cert.X509Certificate):boolean {
        // registers=7, insnsUnits=31, instructions=19, tries=0
        // type-ref: java.lang.String
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.getSubjectAltNames(java.security.cert.X509Certificate, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public verify(java.lang.String, java.security.cert.X509Certificate):boolean {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // invoke: okhttp3.internal.Util.verifyAsIpAddress(java.lang.String):boolean
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.verifyIpAddress(java.lang.String, java.security.cert.X509Certificate):boolean
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.verifyHostname(java.lang.String, java.security.cert.X509Certificate):boolean
    }
    public verify(java.lang.String, javax.net.ssl.SSLSession):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=1
        // type-ref: java.security.cert.X509Certificate
        // invoke: javax.net.ssl.SSLSession.getPeerCertificates():java.security.cert.Certificate[]
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.verify(java.lang.String, java.security.cert.X509Certificate):boolean
    }
    public verifyHostname(java.lang.String, java.lang.String):boolean {
        // registers=10, insnsUnits=181, instructions=94, tries=0
        // const-string: "."
        // const-string: ".."
        // const-string: "*"
        // const-string: "*."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.indexOf(int, int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.lastIndexOf(int, int):int
    }
}
