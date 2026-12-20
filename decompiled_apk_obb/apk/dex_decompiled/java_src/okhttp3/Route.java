package okhttp3;
// SourceFile: Route.java from classes.dex
public final class Route {
    final okhttp3.Address address;
    final java.net.InetSocketAddress inetSocketAddress;
    final java.net.Proxy proxy;

    public <init>(okhttp3.Address, java.net.Proxy, java.net.InetSocketAddress):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "address == null"
        // const-string: "proxy == null"
        // const-string: "inetSocketAddress == null"
        // field-ref: okhttp3.Route->address:okhttp3.Address
        // field-ref: okhttp3.Route->proxy:java.net.Proxy
        // field-ref: okhttp3.Route->inetSocketAddress:java.net.InetSocketAddress
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public address():okhttp3.Address {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Route->address:okhttp3.Address
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // type-ref: okhttp3.Route
        // type-ref: okhttp3.Route
        // field-ref: okhttp3.Route->address:okhttp3.Address
        // field-ref: okhttp3.Route->address:okhttp3.Address
        // field-ref: okhttp3.Route->proxy:java.net.Proxy
        // field-ref: okhttp3.Route->proxy:java.net.Proxy
        // field-ref: okhttp3.Route->inetSocketAddress:java.net.InetSocketAddress
        // field-ref: okhttp3.Route->inetSocketAddress:java.net.InetSocketAddress
        // invoke: okhttp3.Address.equals(java.lang.Object):boolean
        // invoke: java.net.Proxy.equals(java.lang.Object):boolean
        // invoke: java.net.InetSocketAddress.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: okhttp3.Route->address:okhttp3.Address
        // field-ref: okhttp3.Route->proxy:java.net.Proxy
        // field-ref: okhttp3.Route->inetSocketAddress:java.net.InetSocketAddress
        // invoke: okhttp3.Address.hashCode():int
        // invoke: java.net.Proxy.hashCode():int
        // invoke: java.net.InetSocketAddress.hashCode():int
    }
    public proxy():java.net.Proxy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Route->proxy:java.net.Proxy
    }
    public requiresTunnel():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: okhttp3.Route->address:okhttp3.Address
        // field-ref: okhttp3.Address->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.Route->proxy:java.net.Proxy
        // field-ref: java.net.Proxy$Type->HTTP:java.net.Proxy$Type
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
    }
    public socketAddress():java.net.InetSocketAddress {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Route->inetSocketAddress:java.net.InetSocketAddress
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "Route{"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Route->inetSocketAddress:java.net.InetSocketAddress
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
