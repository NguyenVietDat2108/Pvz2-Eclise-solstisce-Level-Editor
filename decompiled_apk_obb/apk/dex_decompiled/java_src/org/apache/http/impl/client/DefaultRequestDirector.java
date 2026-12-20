package org.apache.http.impl.client;
// SourceFile: DefaultRequestDirector.java from classes.dex
public class DefaultRequestDirector implements org.apache.http.client.RequestDirector {
    protected final org.apache.http.conn.ClientConnectionManager connManager;
    protected final org.apache.http.protocol.HttpProcessor httpProcessor;
    protected final org.apache.http.conn.ConnectionKeepAliveStrategy keepAliveStrategy;
    protected org.apache.http.conn.ManagedClientConnection managedConn;
    protected final org.apache.http.params.HttpParams params;
    protected final org.apache.http.client.RedirectHandler redirectHandler;
    protected final org.apache.http.protocol.HttpRequestExecutor requestExec;
    protected final org.apache.http.client.HttpRequestRetryHandler retryHandler;
    protected final org.apache.http.ConnectionReuseStrategy reuseStrategy;
    protected final org.apache.http.conn.routing.HttpRoutePlanner routePlanner;

    public <init>(org.apache.http.protocol.HttpRequestExecutor, org.apache.http.conn.ClientConnectionManager, org.apache.http.ConnectionReuseStrategy, org.apache.http.conn.ConnectionKeepAliveStrategy, org.apache.http.conn.routing.HttpRoutePlanner, org.apache.http.protocol.HttpProcessor, org.apache.http.client.HttpRequestRetryHandler, org.apache.http.client.RedirectHandler, org.apache.http.client.AuthenticationHandler, org.apache.http.client.AuthenticationHandler, org.apache.http.client.UserTokenHandler, org.apache.http.params.HttpParams):void {
        // registers=13, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected createConnectRequest(org.apache.http.conn.routing.HttpRoute, org.apache.http.protocol.HttpContext):org.apache.http.HttpRequest {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected createTunnelToProxy(org.apache.http.conn.routing.HttpRoute, int, org.apache.http.protocol.HttpContext):boolean {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected createTunnelToTarget(org.apache.http.conn.routing.HttpRoute, org.apache.http.protocol.HttpContext):boolean {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected determineRoute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.protocol.HttpContext):org.apache.http.conn.routing.HttpRoute {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected establishRoute(org.apache.http.conn.routing.HttpRoute, org.apache.http.protocol.HttpContext):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected handleResponse(org.apache.http.impl.client.RoutedRequest, org.apache.http.HttpResponse, org.apache.http.protocol.HttpContext):org.apache.http.impl.client.RoutedRequest {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected releaseConnection():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected rewriteRequestURI(org.apache.http.impl.client.RequestWrapper, org.apache.http.conn.routing.HttpRoute):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
