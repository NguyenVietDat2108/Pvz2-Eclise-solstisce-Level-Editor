package okhttp3;
// SourceFile: OkHttpClient.java from classes.dex
class OkHttpClient$1 extends okhttp3.internal.Internal {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.internal.Internal.<init>():void
    }
    public addLenient(okhttp3.Headers$Builder, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String):okhttp3.Headers$Builder
    }
    public addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public apply(okhttp3.ConnectionSpec, javax.net.ssl.SSLSocket, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.ConnectionSpec.apply(javax.net.ssl.SSLSocket, boolean):void
    }
    public code(okhttp3.Response$Builder):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->code:int
    }
    public connectionBecameIdle(okhttp3.ConnectionPool, okhttp3.internal.connection.RealConnection):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.ConnectionPool.connectionBecameIdle(okhttp3.internal.connection.RealConnection):boolean
    }
    public deduplicate(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation):java.net.Socket {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.ConnectionPool.deduplicate(okhttp3.Address, okhttp3.internal.connection.StreamAllocation):java.net.Socket
    }
    public equalsNonHost(okhttp3.Address, okhttp3.Address):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.Address.equalsNonHost(okhttp3.Address):boolean
    }
    public get(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.internal.connection.StreamAllocation, okhttp3.Route):okhttp3.internal.connection.RealConnection {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.ConnectionPool.get(okhttp3.Address, okhttp3.internal.connection.StreamAllocation, okhttp3.Route):okhttp3.internal.connection.RealConnection
    }
    public isInvalidHttpUrlHost(java.lang.IllegalArgumentException):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "Invalid URL host"
        // invoke: java.lang.IllegalArgumentException.getMessage():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public newWebSocketCall(okhttp3.OkHttpClient, okhttp3.Request):okhttp3.Call {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.RealCall.newRealCall(okhttp3.OkHttpClient, okhttp3.Request, boolean):okhttp3.RealCall
    }
    public put(okhttp3.ConnectionPool, okhttp3.internal.connection.RealConnection):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.ConnectionPool.put(okhttp3.internal.connection.RealConnection):void
    }
    public routeDatabase(okhttp3.ConnectionPool):okhttp3.internal.connection.RouteDatabase {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.ConnectionPool->routeDatabase:okhttp3.internal.connection.RouteDatabase
    }
    public setCache(okhttp3.OkHttpClient$Builder, okhttp3.internal.cache.InternalCache):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.OkHttpClient$Builder.setInternalCache(okhttp3.internal.cache.InternalCache):void
    }
    public streamAllocation(okhttp3.Call):okhttp3.internal.connection.StreamAllocation {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: okhttp3.RealCall
        // invoke: okhttp3.RealCall.streamAllocation():okhttp3.internal.connection.StreamAllocation
    }
    public timeoutExit(okhttp3.Call, java.io.IOException):java.io.IOException {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: okhttp3.RealCall
        // invoke: okhttp3.RealCall.timeoutExit(java.io.IOException):java.io.IOException
    }
}
