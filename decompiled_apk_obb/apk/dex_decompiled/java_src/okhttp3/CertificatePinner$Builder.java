package okhttp3;
// SourceFile: CertificatePinner.java from classes2.dex
public final class CertificatePinner$Builder {
    private final java.util.List pins;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.CertificatePinner$Builder->pins:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public add(java.lang.String, java.lang.String[]):okhttp3.CertificatePinner$Builder {
        // registers=8, insnsUnits=25, instructions=13, tries=0
        // const-string: "pattern == null"
        // type-ref: okhttp3.CertificatePinner$Pin
        // field-ref: okhttp3.CertificatePinner$Builder->pins:java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.CertificatePinner$Pin.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public build():okhttp3.CertificatePinner {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: okhttp3.CertificatePinner
        // type-ref: java.util.LinkedHashSet
        // field-ref: okhttp3.CertificatePinner$Builder->pins:java.util.List
        // invoke: java.util.LinkedHashSet.<init>(java.util.Collection):void
        // invoke: okhttp3.CertificatePinner.<init>(java.util.Set, okhttp3.internal.tls.CertificateChainCleaner):void
    }
}
