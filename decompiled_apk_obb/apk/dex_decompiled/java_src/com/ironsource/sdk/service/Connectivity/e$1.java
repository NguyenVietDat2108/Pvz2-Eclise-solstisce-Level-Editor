package com.ironsource.sdk.service.Connectivity;
// from classes2.dex
final class e$1 extends android.net.ConnectivityManager$NetworkCallback {
    private android.content.Context a;
    private com.ironsource.sdk.service.Connectivity.e b;

    <init>(com.ironsource.sdk.service.Connectivity.e, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->b:com.ironsource.sdk.service.Connectivity.e
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // invoke: android.net.ConnectivityManager$NetworkCallback.<init>():void
    }
    public final onAvailable(android.net.Network):void {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->b:com.ironsource.sdk.service.Connectivity.e
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->b:com.ironsource.sdk.service.Connectivity.e
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // invoke: com.ironsource.sdk.service.Connectivity.e.a(com.ironsource.sdk.service.Connectivity.e):com.ironsource.sdk.service.Connectivity.d
        // invoke: com.ironsource.c.a.a(android.net.Network, android.content.Context):java.lang.String
        // invoke: com.ironsource.c.a.a(android.content.Context, android.net.Network):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.Connectivity.d.a(java.lang.String):void
        // invoke: com.ironsource.sdk.service.Connectivity.e.a(com.ironsource.sdk.service.Connectivity.e):com.ironsource.sdk.service.Connectivity.d
        // invoke: com.ironsource.c.a.a(android.content.Context):java.lang.String
        // invoke: com.ironsource.c.a.b(android.content.Context):android.net.Network
        // invoke: com.ironsource.c.a.a(android.content.Context, android.net.Network):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.Connectivity.d.a(java.lang.String):void
    }
    public final onCapabilitiesChanged(android.net.Network, android.net.NetworkCapabilities):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->b:com.ironsource.sdk.service.Connectivity.e
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // invoke: com.ironsource.sdk.service.Connectivity.e.a(com.ironsource.sdk.service.Connectivity.e):com.ironsource.sdk.service.Connectivity.d
        // invoke: com.ironsource.c.a.a(android.net.Network, android.content.Context):java.lang.String
        // invoke: com.ironsource.c.a.a(android.content.Context, android.net.Network):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.Connectivity.d.a(java.lang.String, org.json.JSONObject):void
    }
    public final onLinkPropertiesChanged(android.net.Network, android.net.LinkProperties):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->b:com.ironsource.sdk.service.Connectivity.e
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // invoke: com.ironsource.sdk.service.Connectivity.e.a(com.ironsource.sdk.service.Connectivity.e):com.ironsource.sdk.service.Connectivity.d
        // invoke: com.ironsource.c.a.a(android.net.Network, android.content.Context):java.lang.String
        // invoke: com.ironsource.c.a.a(android.content.Context, android.net.Network):org.json.JSONObject
        // invoke: com.ironsource.sdk.service.Connectivity.d.a(java.lang.String, org.json.JSONObject):void
    }
    public final onLost(android.net.Network):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "none"
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->a:android.content.Context
        // field-ref: com.ironsource.sdk.service.Connectivity.e$1->b:com.ironsource.sdk.service.Connectivity.e
        // invoke: com.ironsource.c.a.a(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.service.Connectivity.e.a(com.ironsource.sdk.service.Connectivity.e):com.ironsource.sdk.service.Connectivity.d
        // invoke: com.ironsource.sdk.service.Connectivity.d.a():void
    }
}
