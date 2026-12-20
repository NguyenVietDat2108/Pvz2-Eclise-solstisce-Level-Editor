package okhttp3;
// SourceFile: ConnectionSpec.java from classes.dex
public final class ConnectionSpec$Builder {
    java.lang.String[] cipherSuites;
    boolean supportsTlsExtensions;
    boolean tls;
    java.lang.String[] tlsVersions;

    public <init>(okhttp3.ConnectionSpec):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: okhttp3.ConnectionSpec->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec$Builder->cipherSuites:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec$Builder->tlsVersions:java.lang.String[]
        // field-ref: okhttp3.ConnectionSpec->supportsTlsExtensions:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->supportsTlsExtensions:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public allEnabledCipherSuites():okhttp3.ConnectionSpec$Builder {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "no cipher suites for cleartext connections"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->cipherSuites:java.lang.String[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public allEnabledTlsVersions():okhttp3.ConnectionSpec$Builder {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "no TLS versions for cleartext connections"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->tlsVersions:java.lang.String[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public build():okhttp3.ConnectionSpec {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.ConnectionSpec
        // invoke: okhttp3.ConnectionSpec.<init>(okhttp3.ConnectionSpec$Builder):void
    }
    public cipherSuites(java.lang.String[]):okhttp3.ConnectionSpec$Builder {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // const-string: "At least one cipher suite is required"
        // const-string: "no cipher suites for cleartext connections"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->cipherSuites:java.lang.String[]
        // invoke: java.lang.String[].clone():java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public cipherSuites(okhttp3.CipherSuite[]):okhttp3.ConnectionSpec$Builder {
        // registers=5, insnsUnits=35, instructions=21, tries=0
        // const-string: "no cipher suites for cleartext connections"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.CipherSuite->javaName:java.lang.String
        // invoke: okhttp3.ConnectionSpec$Builder.cipherSuites(java.lang.String[]):okhttp3.ConnectionSpec$Builder
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public supportsTlsExtensions(boolean):okhttp3.ConnectionSpec$Builder {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "no TLS extensions for cleartext connections"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->supportsTlsExtensions:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public tlsVersions(java.lang.String[]):okhttp3.ConnectionSpec$Builder {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // const-string: "At least one TLS version is required"
        // const-string: "no TLS versions for cleartext connections"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.ConnectionSpec$Builder->tlsVersions:java.lang.String[]
        // invoke: java.lang.String[].clone():java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public tlsVersions(okhttp3.TlsVersion[]):okhttp3.ConnectionSpec$Builder {
        // registers=5, insnsUnits=35, instructions=21, tries=0
        // const-string: "no TLS versions for cleartext connections"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.ConnectionSpec$Builder->tls:boolean
        // field-ref: okhttp3.TlsVersion->javaName:java.lang.String
        // invoke: okhttp3.ConnectionSpec$Builder.tlsVersions(java.lang.String[]):okhttp3.ConnectionSpec$Builder
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
