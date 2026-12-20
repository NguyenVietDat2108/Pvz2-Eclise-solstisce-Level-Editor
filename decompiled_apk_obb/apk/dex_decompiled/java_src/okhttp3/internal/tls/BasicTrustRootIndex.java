package okhttp3.internal.tls;
// SourceFile: BasicTrustRootIndex.java from classes2.dex
public final class BasicTrustRootIndex implements okhttp3.internal.tls.TrustRootIndex {
    private final java.util.Map subjectToCaCerts;

    public <init>(java.security.cert.X509Certificate[]):void {
        // registers=8, insnsUnits=48, instructions=24, tries=0
        // type-ref: java.util.LinkedHashMap
        // type-ref: java.util.Set
        // type-ref: java.util.LinkedHashSet
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.security.cert.X509Certificate.getSubjectX500Principal():javax.security.auth.x500.X500Principal
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.LinkedHashSet.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: okhttp3.internal.tls.BasicTrustRootIndex
        // type-ref: okhttp3.internal.tls.BasicTrustRootIndex
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public findByIssuerAndSignature(java.security.cert.X509Certificate):java.security.cert.X509Certificate {
        // registers=6, insnsUnits=43, instructions=24, tries=1
        // type-ref: java.util.Set
        // type-ref: java.security.cert.X509Certificate
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // invoke: java.security.cert.X509Certificate.getIssuerX500Principal():javax.security.auth.x500.X500Principal
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.security.cert.X509Certificate.getPublicKey():java.security.PublicKey
        // invoke: java.security.cert.X509Certificate.verify(java.security.PublicKey):void
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.tls.BasicTrustRootIndex->subjectToCaCerts:java.util.Map
        // invoke: java.util.Map.hashCode():int
    }
}
