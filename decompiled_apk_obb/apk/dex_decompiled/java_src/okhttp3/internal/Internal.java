package okhttp3.internal;
// SourceFile: Internal.java from classes.dex
public abstract class Internal {
    public static okhttp3.internal.Internal instance;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static initializeInstanceForTests():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.OkHttpClient
        // invoke: okhttp3.OkHttpClient.<init>():void
    }
    public abstract addLenient(okhttp3.Headers$Builder, java.lang.String):void {
    }
    public abstract addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void {
    }
    public abstract apply(okhttp3.ConnectionSpec, javax.net.ssl.SSLSocket, boolean):void {
    }
    public abstract code(okhttp3.Response$Builder):int {
    }
    public abstract connectionBecameIdle(okhttp3.ConnectionPool, okhttp3.internal.connection.RealConnection):boolean {
    }
    public abstract deduplicate(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation):java.net.Socket {
    }
    public abstract equalsNonHost(okhttp3.Address, okhttp3.Address):boolean {
    }
    public abstract get(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation, okhttp3.Route):okhttp3.internal.connection.RealConnection {
    }
    public abstract isInvalidHttpUrlHost(java.lang.IllegalArgumentException):boolean {
    }
    public abstract newWebSocketCall(okhttp3.OkHttpClient, okhttp3.Request):okhttp3.Call {
    }
    public abstract put(okhttp3.ConnectionPool, okhttp3.internal.connection.RealConnection):void {
    }
    public abstract routeDatabase(okhttp3.ConnectionPool):okhttp3.internal.connection.RouteDatabase {
    }
    public abstract setCache(okhttp3.OkHttpClient$Builder, okhttp3.internal.cache.InternalCache):void {
    }
    public abstract streamAllocation(okhttp3.Call):okhttp3.internal.connection.StreamAllocation {
    }
    public abstract timeoutExit(okhttp3.Call, java.io.IOException):java.io.IOException {
    }
}
