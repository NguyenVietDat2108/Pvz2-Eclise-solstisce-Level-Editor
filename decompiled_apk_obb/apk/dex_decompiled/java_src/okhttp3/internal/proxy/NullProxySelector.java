package okhttp3.internal.proxy;
// SourceFile: NullProxySelector.java from classes2.dex
public class NullProxySelector extends java.net.ProxySelector {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.net.ProxySelector.<init>():void
    }
    public connectFailed(java.net.URI, java.net.SocketAddress, java.io.IOException):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public select(java.net.URI):java.util.List {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "uri must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: java.net.Proxy->NO_PROXY:java.net.Proxy
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
