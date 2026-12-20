package okhttp3.internal.connection;
// SourceFile: ConnectInterceptor.java from classes2.dex
public final class ConnectInterceptor implements okhttp3.Interceptor {
    public final okhttp3.OkHttpClient client;

    public <init>(okhttp3.OkHttpClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.connection.ConnectInterceptor->client:okhttp3.OkHttpClient
        // invoke: java.lang.Object.<init>():void
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=7, insnsUnits=38, instructions=20, tries=0
        // const-string: "GET"
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // field-ref: okhttp3.internal.connection.ConnectInterceptor->client:okhttp3.OkHttpClient
        // invoke: okhttp3.internal.http.RealInterceptorChain.request():okhttp3.Request
        // invoke: okhttp3.internal.http.RealInterceptorChain.streamAllocation():okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.newStream(okhttp3.OkHttpClient, okhttp3.Interceptor$Chain, boolean):okhttp3.internal.http.HttpCodec
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.http.RealInterceptorChain.proceed(okhttp3.Request, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection):okhttp3.Response
    }
}
