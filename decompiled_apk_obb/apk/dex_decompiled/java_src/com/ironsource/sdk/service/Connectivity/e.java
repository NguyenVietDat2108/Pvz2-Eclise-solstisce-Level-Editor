package com.ironsource.sdk.service.Connectivity;
// from classes2.dex
public class e implements com.ironsource.sdk.service.Connectivity.c {
    private java.lang.String a;
    private int b;
    private final com.ironsource.sdk.service.Connectivity.d c;
    private android.net.ConnectivityManager$NetworkCallback d;

    public <init>(com.ironsource.sdk.service.Connectivity.d):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.ironsource.sdk.service.Connectivity.e
        // field-ref: com.ironsource.sdk.service.Connectivity.e->a:java.lang.String
        // field-ref: com.ironsource.sdk.service.Connectivity.e->b:int
        // field-ref: com.ironsource.sdk.service.Connectivity.e->c:com.ironsource.sdk.service.Connectivity.d
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    static a(com.ironsource.sdk.service.Connectivity.e):com.ironsource.sdk.service.Connectivity.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.e->c:com.ironsource.sdk.service.Connectivity.d
    }
    public final a():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.e->d:android.net.ConnectivityManager$NetworkCallback
    }
    public final a(android.content.Context):void {
        // registers=4, insnsUnits=76, instructions=36, tries=1
        // const-string: "none"
        // const-string: "connectivity"
        // const-string: "NetworkCallback was not able to register"
        // type-ref: com.ironsource.sdk.service.Connectivity.e$1
        // type-ref: android.net.NetworkRequest$Builder
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.service.Connectivity.e->b:int
        // field-ref: com.ironsource.sdk.service.Connectivity.e->c:com.ironsource.sdk.service.Connectivity.d
        // field-ref: com.ironsource.sdk.service.Connectivity.e->d:android.net.ConnectivityManager$NetworkCallback
        // field-ref: com.ironsource.sdk.service.Connectivity.e->d:android.net.ConnectivityManager$NetworkCallback
        // field-ref: com.ironsource.sdk.service.Connectivity.e->d:android.net.ConnectivityManager$NetworkCallback
        // field-ref: com.ironsource.sdk.service.Connectivity.e->a:java.lang.String
        // invoke: com.ironsource.sdk.service.Connectivity.e.b(android.content.Context):void
        // invoke: com.ironsource.c.a.a(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.service.Connectivity.d.a():void
        // invoke: com.ironsource.sdk.service.Connectivity.e$1.<init>(com.ironsource.sdk.service.Connectivity.e, android.content.Context):void
        // invoke: android.net.NetworkRequest$Builder.<init>():void
        // invoke: android.net.NetworkRequest$Builder.addCapability(int):android.net.NetworkRequest$Builder
        // invoke: android.net.NetworkRequest$Builder.build():android.net.NetworkRequest
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.registerNetworkCallback(android.net.NetworkRequest, android.net.ConnectivityManager$NetworkCallback):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public final b(android.content.Context):void {
        // registers=4, insnsUnits=37, instructions=19, tries=1
        // const-string: "connectivity"
        // const-string: "NetworkCallback for was not registered or already unregistered"
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.service.Connectivity.e->b:int
        // field-ref: com.ironsource.sdk.service.Connectivity.e->d:android.net.ConnectivityManager$NetworkCallback
        // field-ref: com.ironsource.sdk.service.Connectivity.e->d:android.net.ConnectivityManager$NetworkCallback
        // field-ref: com.ironsource.sdk.service.Connectivity.e->a:java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.unregisterNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public final c(android.content.Context):org.json.JSONObject {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ironsource.c.a.b(android.content.Context):android.net.Network
        // invoke: com.ironsource.c.a.a(android.content.Context, android.net.Network):org.json.JSONObject
    }
}
