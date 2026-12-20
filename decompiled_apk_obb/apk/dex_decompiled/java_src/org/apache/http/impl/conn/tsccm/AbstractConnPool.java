package org.apache.http.impl.conn.tsccm;
// SourceFile: AbstractConnPool.java from classes.dex
public abstract class AbstractConnPool implements org.apache.http.impl.conn.tsccm.RefQueueHandler {
    protected org.apache.http.impl.conn.IdleConnectionHandler idleConnHandler;
    protected boolean isShutDown;
    protected java.util.Set issuedConnections;
    protected int numConnections;
    protected final java.util.concurrent.locks.Lock poolLock;
    protected java.lang.ref.ReferenceQueue refQueue;

    protected <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected closeConnection(org.apache.http.conn.OperatedClientConnection):void {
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
    public abstract deleteClosedConnections():void {
    }
    public enableConnectionGC():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public abstract freeEntry(org.apache.http.impl.conn.tsccm.BasicPoolEntry, boolean, long, java.util.concurrent.TimeUnit):void {
    }
    public final getEntry(org.apache.http.conn.routing.HttpRoute, java.lang.Object, long, java.util.concurrent.TimeUnit):org.apache.http.impl.conn.tsccm.BasicPoolEntry {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract handleLostEntry(org.apache.http.conn.routing.HttpRoute):void {
    }
    public handleReference(java.lang.ref.Reference):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public abstract requestPoolEntry(org.apache.http.conn.routing.HttpRoute, java.lang.Object):org.apache.http.impl.conn.tsccm.PoolEntryRequest {
    }
    public shutdown():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
