package org.apache.http.impl.conn;
// SourceFile: SingleClientConnManager.java from classes.dex
public class SingleClientConnManager implements org.apache.http.conn.ClientConnectionManager {
    public static final java.lang.String MISUSE_MESSAGE;
    protected boolean alwaysShutDown;
    protected org.apache.http.conn.ClientConnectionOperator connOperator;
    protected long connectionExpiresTime;
    protected boolean isShutDown;
    protected long lastReleaseTime;
    protected org.apache.http.impl.conn.SingleClientConnManager$ConnAdapter managedConn;
    protected org.apache.http.conn.scheme.SchemeRegistry schemeRegistry;
    protected org.apache.http.impl.conn.SingleClientConnManager$PoolEntry uniquePoolEntry;

    public <init>(org.apache.http.params.HttpParams, org.apache.http.conn.scheme.SchemeRegistry):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected final assertStillUp():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public closeExpiredConnections():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public closeIdleConnections(long, java.util.concurrent.TimeUnit):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected createConnectionOperator(org.apache.http.conn.scheme.SchemeRegistry):org.apache.http.conn.ClientConnectionOperator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected finalize():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getConnection(org.apache.http.conn.routing.HttpRoute, java.lang.Object):org.apache.http.conn.ManagedClientConnection {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getSchemeRegistry():org.apache.http.conn.scheme.SchemeRegistry {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public releaseConnection(org.apache.http.conn.ManagedClientConnection, long, java.util.concurrent.TimeUnit):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final requestConnection(org.apache.http.conn.routing.HttpRoute, java.lang.Object):org.apache.http.conn.ClientConnectionRequest {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected revokeConnection():void {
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
}
