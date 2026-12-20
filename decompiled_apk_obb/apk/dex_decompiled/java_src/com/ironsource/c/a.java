package com.ironsource.c;
// from classes2.dex
public class a {
    private com.ironsource.mediationsdk.m a;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.mediationsdk.m
        // field-ref: com.ironsource.c.a->a:com.ironsource.mediationsdk.m
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.m.<init>():void
    }
    public static a(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ironsource.c.a.b(android.content.Context):android.net.Network
        // invoke: com.ironsource.c.a.a(android.net.Network, android.content.Context):java.lang.String
        // invoke: com.ironsource.c.a.e(android.content.Context):java.lang.String
    }
    public static a(android.net.Network, android.content.Context):java.lang.String {
        // registers=6, insnsUnits=70, instructions=40, tries=1
        // const-string: "none"
        // const-string: "connectivity"
        // const-string: "wifi"
        // const-string: "3g"
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getNetworkCapabilities(android.net.Network):android.net.NetworkCapabilities
        // invoke: com.ironsource.c.a.e(android.content.Context):java.lang.String
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: com.ironsource.c.a.e(android.content.Context):java.lang.String
        // invoke: com.ironsource.c.a.e(android.content.Context):java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static a(android.content.Context, android.net.Network):org.json.JSONObject {
        // registers=5, insnsUnits=79, instructions=38, tries=1
        // const-string: "connectivity"
        // const-string: "networkCapabilities"
        // const-string: "downloadSpeed"
        // const-string: "uploadSpeed"
        // const-string: "hasVPN"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getNetworkCapabilities(android.net.Network):android.net.NetworkCapabilities
        // invoke: android.net.NetworkCapabilities.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.net.NetworkCapabilities.getLinkDownstreamBandwidthKbps():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.net.NetworkCapabilities.getLinkUpstreamBandwidthKbps():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.c.a.c(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public static b(android.content.Context):android.net.Network {
        // registers=4, insnsUnits=31, instructions=18, tries=1
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetwork():android.net.Network
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private static b(android.content.Context, android.net.Network):java.lang.String {
        // registers=5, insnsUnits=105, instructions=61, tries=1
        // const-string: ""
        // const-string: "connectivity"
        // const-string: "wifi"
        // const-string: "cellular"
        // const-string: "vpn"
        // const-string: "ethernet"
        // const-string: "wifiAware"
        // const-string: "lowpan"
        // const-string: "bluetooth"
        // type-ref: android.net.ConnectivityManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getNetworkCapabilities(android.net.Network):android.net.NetworkCapabilities
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static c(android.content.Context):boolean {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "vpn"
        // invoke: com.ironsource.c.a.b(android.content.Context):android.net.Network
        // invoke: com.ironsource.c.a.b(android.content.Context, android.net.Network):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static e(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "none"
        // invoke: com.ironsource.environment.a$1.a(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "apky"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public a(org.json.JSONObject):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "md"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public a(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "cnst"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public b(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "medv"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public c(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "sid"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public d(android.content.Context):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.ironsource.environment.c.a$1
        // field-ref: com.ironsource.environment.c.a$a->a:com.ironsource.environment.c.a
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.c.a$1.<init>(com.ironsource.environment.c.a, android.content.Context):void
        // invoke: com.ironsource.environment.ContextProvider.postOnUIThread(java.lang.Runnable):void
    }
    public d(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "plugin"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
}
