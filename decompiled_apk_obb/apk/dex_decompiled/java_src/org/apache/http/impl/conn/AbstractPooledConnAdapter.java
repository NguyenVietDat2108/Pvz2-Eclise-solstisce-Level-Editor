package org.apache.http.impl.conn;
// SourceFile: AbstractPooledConnAdapter.java from classes.dex
public abstract class AbstractPooledConnAdapter extends org.apache.http.impl.conn.AbstractClientConnAdapter {
    protected org.apache.http.impl.conn.AbstractPoolEntry poolEntry;

    protected <init>(org.apache.http.conn.ClientConnectionManager, org.apache.http.impl.conn.AbstractPoolEntry):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "Stub!"
        // type-ref: org.apache.http.conn.ClientConnectionManager
        // type-ref: org.apache.http.conn.OperatedClientConnection
        // type-ref: java.lang.RuntimeException
        // invoke: org.apache.http.impl.conn.AbstractClientConnAdapter.<init>(org.apache.http.conn.ClientConnectionManager, org.apache.http.conn.OperatedClientConnection):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected final assertAttached():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected detach():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getRoute():org.apache.http.conn.routing.HttpRoute {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getState():java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public layerProtocol(org.apache.http.protocol.HttpContext, org.apache.http.params.HttpParams):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public open(org.apache.http.conn.routing.HttpRoute, org.apache.http.protocol.HttpContext, org.apache.http.params.HttpParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setState(java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public shutdown():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public tunnelProxy(org.apache.http.HttpHost, boolean, org.apache.http.params.HttpParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public tunnelTarget(boolean, org.apache.http.params.HttpParams):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
