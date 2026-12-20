package okhttp3.internal.connection;
// SourceFile: RouteSelector.java from classes2.dex
public final class RouteSelector {
    private final okhttp3.Address address;
    private final okhttp3.Call call;
    private final okhttp3.EventListener eventListener;
    private java.util.List inetSocketAddresses;
    private int nextProxyIndex;
    private final java.util.List postponedRoutes;
    private java.util.List proxies;
    private final okhttp3.internal.connection.RouteDatabase routeDatabase;

    public <init>(okhttp3.Address, okhttp3.internal.connection.RouteDatabase, okhttp3.Call, okhttp3.EventListener):void {
        // registers=6, insnsUnits=42, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.internal.connection.RouteSelector->proxies:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->inetSocketAddresses:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->postponedRoutes:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->routeDatabase:okhttp3.internal.connection.RouteDatabase
        // field-ref: okhttp3.internal.connection.RouteSelector->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.RouteSelector->eventListener:okhttp3.EventListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.Address.proxy():java.net.Proxy
        // invoke: okhttp3.internal.connection.RouteSelector.resetNextProxy(okhttp3.HttpUrl, java.net.Proxy):void
    }
    static getHostString(java.net.InetSocketAddress):java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // invoke: java.net.InetSocketAddress.getAddress():java.net.InetAddress
        // invoke: java.net.InetSocketAddress.getHostName():java.lang.String
        // invoke: java.net.InetAddress.getHostAddress():java.lang.String
    }
    private hasNextProxy():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: okhttp3.internal.connection.RouteSelector->nextProxyIndex:int
        // field-ref: okhttp3.internal.connection.RouteSelector->proxies:java.util.List
        // invoke: java.util.List.size():int
    }
    private nextProxy():java.net.Proxy {
        // registers=4, insnsUnits=67, instructions=31, tries=0
        // const-string: "No route to "
        // const-string: "; exhausted proxy configurations: "
        // type-ref: java.net.Proxy
        // type-ref: java.net.SocketException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.RouteSelector->proxies:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->nextProxyIndex:int
        // field-ref: okhttp3.internal.connection.RouteSelector->nextProxyIndex:int
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->proxies:java.util.List
        // invoke: okhttp3.internal.connection.RouteSelector.hasNextProxy():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.internal.connection.RouteSelector.resetNextInetSocketAddress(java.net.Proxy):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.SocketException.<init>(java.lang.String):void
    }
    private resetNextInetSocketAddress(java.net.Proxy):void {
        // registers=8, insnsUnits=243, instructions=116, tries=0
        // const-string: "Proxy.address() is not an InetSocketAddress: "
        // const-string: " returned no addresses for "
        // const-string: "No route to "
        // const-string: ":"
        // const-string: "; port is out of range"
        // type-ref: java.util.ArrayList
        // type-ref: java.net.InetSocketAddress
        // type-ref: java.net.InetSocketAddress
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.InetAddress
        // type-ref: java.net.InetSocketAddress
        // type-ref: java.net.UnknownHostException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.SocketException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.RouteSelector->inetSocketAddresses:java.util.List
        // field-ref: java.net.Proxy$Type->DIRECT:java.net.Proxy$Type
        // field-ref: java.net.Proxy$Type->SOCKS:java.net.Proxy$Type
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: java.net.Proxy$Type->SOCKS:java.net.Proxy$Type
        // field-ref: okhttp3.internal.connection.RouteSelector->inetSocketAddresses:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.RouteSelector->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.connection.RouteSelector->call:okhttp3.Call
        // field-ref: okhttp3.internal.connection.RouteSelector->inetSocketAddresses:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: java.net.Proxy.address():java.net.SocketAddress
        // invoke: okhttp3.internal.connection.RouteSelector.getHostString(java.net.InetSocketAddress):java.lang.String
        // invoke: java.net.InetSocketAddress.getPort():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: java.net.InetSocketAddress.createUnresolved(java.lang.String, int):java.net.InetSocketAddress
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.EventListener.dnsStart(okhttp3.Call, java.lang.String):void
        // invoke: okhttp3.Address.dns():okhttp3.Dns
        // invoke: okhttp3.Dns.lookup(java.lang.String):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: okhttp3.EventListener.dnsEnd(okhttp3.Call, java.lang.String, java.util.List):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.net.InetSocketAddress.<init>(java.net.InetAddress, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.Address.dns():okhttp3.Dns
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.UnknownHostException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.SocketException.<init>(java.lang.String):void
    }
    private resetNextProxy(okhttp3.HttpUrl, java.net.Proxy):void {
        // registers=4, insnsUnits=53, instructions=29, tries=0
        // type-ref: java.net.Proxy[]
        // field-ref: okhttp3.internal.connection.RouteSelector->proxies:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: java.net.Proxy->NO_PROXY:java.net.Proxy
        // field-ref: okhttp3.internal.connection.RouteSelector->proxies:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->nextProxyIndex:int
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: okhttp3.Address.proxySelector():java.net.ProxySelector
        // invoke: okhttp3.HttpUrl.uri():java.net.URI
        // invoke: java.net.ProxySelector.select(java.net.URI):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
    }
    public connectFailed(okhttp3.Route, java.io.IOException):void {
        // registers=6, insnsUnits=53, instructions=26, tries=0
        // field-ref: java.net.Proxy$Type->DIRECT:java.net.Proxy$Type
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->routeDatabase:okhttp3.internal.connection.RouteDatabase
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: okhttp3.Address.proxySelector():java.net.ProxySelector
        // invoke: okhttp3.Address.proxySelector():java.net.ProxySelector
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.uri():java.net.URI
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.net.Proxy.address():java.net.SocketAddress
        // invoke: java.net.ProxySelector.connectFailed(java.net.URI, java.net.SocketAddress, java.io.IOException):void
        // invoke: okhttp3.internal.connection.RouteDatabase.failed(okhttp3.Route):void
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=19, instructions=12, tries=0
        // field-ref: okhttp3.internal.connection.RouteSelector->postponedRoutes:java.util.List
        // invoke: okhttp3.internal.connection.RouteSelector.hasNextProxy():boolean
        // invoke: java.util.List.isEmpty():boolean
    }
    public next():okhttp3.internal.connection.RouteSelector$Selection {
        // registers=8, insnsUnits=101, instructions=50, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.Route
        // type-ref: java.net.InetSocketAddress
        // type-ref: okhttp3.internal.connection.RouteSelector$Selection
        // type-ref: java.util.NoSuchElementException
        // field-ref: okhttp3.internal.connection.RouteSelector->inetSocketAddresses:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->address:okhttp3.Address
        // field-ref: okhttp3.internal.connection.RouteSelector->inetSocketAddresses:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->routeDatabase:okhttp3.internal.connection.RouteDatabase
        // field-ref: okhttp3.internal.connection.RouteSelector->postponedRoutes:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->postponedRoutes:java.util.List
        // field-ref: okhttp3.internal.connection.RouteSelector->postponedRoutes:java.util.List
        // invoke: okhttp3.internal.connection.RouteSelector.hasNext():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.internal.connection.RouteSelector.hasNextProxy():boolean
        // invoke: okhttp3.internal.connection.RouteSelector.nextProxy():java.net.Proxy
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Route.<init>(okhttp3.Address, java.net.Proxy, java.net.InetSocketAddress):void
        // invoke: okhttp3.internal.connection.RouteDatabase.shouldPostpone(okhttp3.Route):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.clear():void
        // invoke: okhttp3.internal.connection.RouteSelector$Selection.<init>(java.util.List):void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
