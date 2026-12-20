package com.vungle.warren.utility;
// SourceFile: NetworkProvider.java from classes2.dex
public class NetworkProvider {
    private static com.vungle.warren.utility.NetworkProvider INSTANCE;
    static final long NETWORK_CHECK_DELAY;
    private static final java.lang.String TAG;
    public static final int TYPE_NONE;
    private final android.net.ConnectivityManager cm;
    private final android.content.Context ctx;
    private final java.util.concurrent.atomic.AtomicInteger currentNetwork;
    private boolean enabled;
    private final android.os.Handler handler;
    private final java.util.Set listeners;
    private android.net.ConnectivityManager$NetworkCallback networkCallback;
    private java.lang.Runnable typeRunnable;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>(android.content.Context):void {
        // registers=5, insnsUnits=59, instructions=27, tries=0
        // const-string: "connectivity"
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // type-ref: android.os.Handler
        // type-ref: com.vungle.warren.utility.NetworkProvider$3
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.vungle.warren.utility.NetworkProvider->currentNetwork:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.utility.NetworkProvider->listeners:java.util.Set
        // field-ref: com.vungle.warren.utility.NetworkProvider->handler:android.os.Handler
        // field-ref: com.vungle.warren.utility.NetworkProvider->typeRunnable:java.lang.Runnable
        // field-ref: com.vungle.warren.utility.NetworkProvider->ctx:android.content.Context
        // field-ref: com.vungle.warren.utility.NetworkProvider->cm:android.net.ConnectivityManager
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.vungle.warren.utility.NetworkProvider$3.<init>(com.vungle.warren.utility.NetworkProvider):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.vungle.warren.utility.NetworkProvider.getCurrentNetworkType():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
    }
    static access$000(com.vungle.warren.utility.NetworkProvider):java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider->listeners:java.util.Set
    }
    static access$100(com.vungle.warren.utility.NetworkProvider):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider->typeRunnable:java.lang.Runnable
    }
    static access$200(com.vungle.warren.utility.NetworkProvider):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider->handler:android.os.Handler
    }
    public static getInstance(android.content.Context):com.vungle.warren.utility.NetworkProvider {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.vungle.warren.utility.NetworkProvider
        // type-ref: com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.utility.NetworkProvider->INSTANCE:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.utility.NetworkProvider->INSTANCE:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.utility.NetworkProvider->INSTANCE:com.vungle.warren.utility.NetworkProvider
        // invoke: com.vungle.warren.utility.NetworkProvider.<init>(android.content.Context):void
    }
    private getNetworkCallback():android.net.ConnectivityManager$NetworkCallback {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.vungle.warren.utility.NetworkProvider$1
        // field-ref: com.vungle.warren.utility.NetworkProvider->networkCallback:android.net.ConnectivityManager$NetworkCallback
        // field-ref: com.vungle.warren.utility.NetworkProvider->networkCallback:android.net.ConnectivityManager$NetworkCallback
        // invoke: com.vungle.warren.utility.NetworkProvider$1.<init>(com.vungle.warren.utility.NetworkProvider):void
    }
    private postToListeners(int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.vungle.warren.utility.NetworkProvider$2
        // field-ref: com.vungle.warren.utility.NetworkProvider->handler:android.os.Handler
        // invoke: com.vungle.warren.utility.NetworkProvider$2.<init>(com.vungle.warren.utility.NetworkProvider, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private setEnableNetworkListener(boolean):void {
        // registers=4, insnsUnits=63, instructions=35, tries=4
        // type-ref: android.net.NetworkRequest$Builder
        // field-ref: com.vungle.warren.utility.NetworkProvider->enabled:boolean
        // field-ref: com.vungle.warren.utility.NetworkProvider->enabled:boolean
        // field-ref: com.vungle.warren.utility.NetworkProvider->cm:android.net.ConnectivityManager
        // field-ref: com.vungle.warren.utility.NetworkProvider->cm:android.net.ConnectivityManager
        // field-ref: com.vungle.warren.utility.NetworkProvider->TAG:java.lang.String
        // invoke: android.net.NetworkRequest$Builder.<init>():void
        // invoke: android.net.NetworkRequest$Builder.addCapability(int):android.net.NetworkRequest$Builder
        // invoke: android.net.NetworkRequest$Builder.build():android.net.NetworkRequest
        // invoke: com.vungle.warren.utility.NetworkProvider.getNetworkCallback():android.net.ConnectivityManager$NetworkCallback
        // invoke: android.net.ConnectivityManager.registerNetworkCallback(android.net.NetworkRequest, android.net.ConnectivityManager$NetworkCallback):void
        // invoke: com.vungle.warren.utility.NetworkProvider.getNetworkCallback():android.net.ConnectivityManager$NetworkCallback
        // invoke: android.net.ConnectivityManager.unregisterNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public addListener(com.vungle.warren.utility.NetworkProvider$NetworkListener):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider->listeners:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.utility.NetworkProvider.setEnableNetworkListener(boolean):void
    }
    public getCurrentNetworkType():int {
        // registers=6, insnsUnits=93, instructions=44, tries=0
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "on network changed: "
        // const-string: "->"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.utility.NetworkProvider->cm:android.net.ConnectivityManager
        // field-ref: com.vungle.warren.utility.NetworkProvider->ctx:android.content.Context
        // field-ref: com.vungle.warren.utility.NetworkProvider->cm:android.net.ConnectivityManager
        // field-ref: com.vungle.warren.utility.NetworkProvider->currentNetwork:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.utility.NetworkProvider->TAG:java.lang.String
        // field-ref: com.vungle.warren.utility.NetworkProvider->listeners:java.util.Set
        // field-ref: com.vungle.warren.utility.NetworkProvider->currentNetwork:java.util.concurrent.atomic.AtomicInteger
        // invoke: androidx.core.content.PermissionChecker.checkCallingOrSelfPermission(android.content.Context, java.lang.String):int
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnectedOrConnecting():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndSet(int):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.utility.NetworkProvider.postToListeners(int):void
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.vungle.warren.utility.NetworkProvider.setEnableNetworkListener(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
    }
    public onNetworkChanged():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.utility.NetworkProvider.getCurrentNetworkType():int
    }
    public removeListener(com.vungle.warren.utility.NetworkProvider$NetworkListener):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider->listeners:java.util.Set
        // field-ref: com.vungle.warren.utility.NetworkProvider->listeners:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.vungle.warren.utility.NetworkProvider.setEnableNetworkListener(boolean):void
    }
}
