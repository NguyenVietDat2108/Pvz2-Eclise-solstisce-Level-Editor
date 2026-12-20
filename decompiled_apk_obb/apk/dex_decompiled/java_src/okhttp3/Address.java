package okhttp3;
// SourceFile: Address.java from classes.dex
public final class Address {
    final okhttp3.CertificatePinner certificatePinner;
    final java.util.List connectionSpecs;
    final okhttp3.Dns dns;
    final javax.net.ssl.HostnameVerifier hostnameVerifier;
    final java.util.List protocols;
    final java.net.Proxy proxy;
    final okhttp3.Authenticator proxyAuthenticator;
    final java.net.ProxySelector proxySelector;
    final javax.net.SocketFactory socketFactory;
    final javax.net.ssl.SSLSocketFactory sslSocketFactory;
    final okhttp3.HttpUrl url;

    public <init>(java.lang.String, int, okhttp3.Dns, javax.net.SocketFactory, javax.net.ssl.SSLSocketFactory, javax.net.ssl.HostnameVerifier, okhttp3.CertificatePinner, okhttp3.Authenticator, java.net.Proxy, java.util.List, java.util.List, java.net.ProxySelector):void {
        // registers=15, insnsUnits=92, instructions=43, tries=0
        // const-string: "https"
        // const-string: "http"
        // const-string: "dns == null"
        // const-string: "socketFactory == null"
        // const-string: "proxyAuthenticator == null"
        // const-string: "protocols == null"
        // const-string: "connectionSpecs == null"
        // const-string: "proxySelector == null"
        // type-ref: okhttp3.HttpUrl$Builder
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Address->dns:okhttp3.Dns
        // field-ref: okhttp3.Address->socketFactory:javax.net.SocketFactory
        // field-ref: okhttp3.Address->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.Address->protocols:java.util.List
        // field-ref: okhttp3.Address->connectionSpecs:java.util.List
        // field-ref: okhttp3.Address->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
        // field-ref: okhttp3.Address->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.Address->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.Address->certificatePinner:okhttp3.CertificatePinner
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.HttpUrl$Builder.<init>():void
        // invoke: okhttp3.HttpUrl$Builder.scheme(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.host(java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.port(int):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.build():okhttp3.HttpUrl
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public certificatePinner():okhttp3.CertificatePinner {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->certificatePinner:okhttp3.CertificatePinner
    }
    public connectionSpecs():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->connectionSpecs:java.util.List
    }
    public dns():okhttp3.Dns {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->dns:okhttp3.Dns
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // type-ref: okhttp3.Address
        // type-ref: okhttp3.Address
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.equals(java.lang.Object):boolean
        // invoke: okhttp3.Address.equalsNonHost(okhttp3.Address):boolean
    }
    equalsNonHost(okhttp3.Address):boolean {
        // registers=4, insnsUnits=112, instructions=58, tries=0
        // field-ref: okhttp3.Address->dns:okhttp3.Dns
        // field-ref: okhttp3.Address->dns:okhttp3.Dns
        // field-ref: okhttp3.Address->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.Address->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.Address->protocols:java.util.List
        // field-ref: okhttp3.Address->protocols:java.util.List
        // field-ref: okhttp3.Address->connectionSpecs:java.util.List
        // field-ref: okhttp3.Address->connectionSpecs:java.util.List
        // field-ref: okhttp3.Address->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.Address->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
        // field-ref: okhttp3.Address->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.Address->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.Address->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.Address->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.Address->certificatePinner:okhttp3.CertificatePinner
        // field-ref: okhttp3.Address->certificatePinner:okhttp3.CertificatePinner
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.internal.Util.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.port():int
    }
    public hashCode():int {
        // registers=4, insnsUnits=106, instructions=62, tries=0
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Address->dns:okhttp3.Dns
        // field-ref: okhttp3.Address->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.Address->protocols:java.util.List
        // field-ref: okhttp3.Address->connectionSpecs:java.util.List
        // field-ref: okhttp3.Address->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
        // field-ref: okhttp3.Address->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.Address->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.Address->certificatePinner:okhttp3.CertificatePinner
        // invoke: okhttp3.HttpUrl.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.net.Proxy.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: okhttp3.CertificatePinner.hashCode():int
    }
    public hostnameVerifier():javax.net.ssl.HostnameVerifier {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->hostnameVerifier:javax.net.ssl.HostnameVerifier
    }
    public protocols():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->protocols:java.util.List
    }
    public proxy():java.net.Proxy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
    }
    public proxyAuthenticator():okhttp3.Authenticator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->proxyAuthenticator:okhttp3.Authenticator
    }
    public proxySelector():java.net.ProxySelector {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->proxySelector:java.net.ProxySelector
    }
    public socketFactory():javax.net.SocketFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->socketFactory:javax.net.SocketFactory
    }
    public sslSocketFactory():javax.net.ssl.SSLSocketFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->sslSocketFactory:javax.net.ssl.SSLSocketFactory
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=68, instructions=30, tries=0
        // const-string: "Address{"
        // const-string: ":"
        // const-string: ", proxy="
        // const-string: ", proxySelector="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
        // field-ref: okhttp3.Address->proxy:java.net.Proxy
        // field-ref: okhttp3.Address->proxySelector:java.net.ProxySelector
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public url():okhttp3.HttpUrl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Address->url:okhttp3.HttpUrl
    }
}
