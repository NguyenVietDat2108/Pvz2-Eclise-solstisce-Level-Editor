package com.vungle.warren.utility;
// SourceFile: NetworkProvider.java from classes2.dex
class NetworkProvider$1 extends android.net.ConnectivityManager$NetworkCallback {
    final com.vungle.warren.utility.NetworkProvider this$0;

    <init>(com.vungle.warren.utility.NetworkProvider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider$1->this$0:com.vungle.warren.utility.NetworkProvider
        // invoke: android.net.ConnectivityManager$NetworkCallback.<init>():void
    }
    public onAvailable(android.net.Network):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider$1->this$0:com.vungle.warren.utility.NetworkProvider
        // invoke: android.net.ConnectivityManager$NetworkCallback.onAvailable(android.net.Network):void
        // invoke: com.vungle.warren.utility.NetworkProvider.onNetworkChanged():void
    }
    public onLost(android.net.Network):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider$1->this$0:com.vungle.warren.utility.NetworkProvider
        // invoke: android.net.ConnectivityManager$NetworkCallback.onLost(android.net.Network):void
        // invoke: com.vungle.warren.utility.NetworkProvider.onNetworkChanged():void
    }
}
