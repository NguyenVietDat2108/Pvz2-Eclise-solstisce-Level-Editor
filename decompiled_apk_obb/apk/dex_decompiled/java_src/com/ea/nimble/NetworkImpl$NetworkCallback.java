package com.ea.nimble;
// SourceFile: NetworkImpl.java from classes.dex
class NetworkImpl$NetworkCallback extends android.net.ConnectivityManager$NetworkCallback {
    final com.ea.nimble.NetworkImpl this$0;

    private <init>(com.ea.nimble.NetworkImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.NetworkImpl$NetworkCallback->this$0:com.ea.nimble.NetworkImpl
        // invoke: android.net.ConnectivityManager$NetworkCallback.<init>():void
    }
    <init>(com.ea.nimble.NetworkImpl, com.ea.nimble.NetworkImpl$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.NetworkImpl$NetworkCallback.<init>(com.ea.nimble.NetworkImpl):void
    }
    public onAvailable(android.net.Network):void {
        // registers=4, insnsUnits=25, instructions=15, tries=1
        // const-string: "Network reachability changed!"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl$NetworkCallback->this$0:com.ea.nimble.NetworkImpl
        // field-ref: com.ea.nimble.NetworkImpl$NetworkCallback->this$0:com.ea.nimble.NetworkImpl
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.net.ConnectivityManager$NetworkCallback.onAvailable(android.net.Network):void
        // invoke: com.ea.nimble.NetworkImpl.access$000(com.ea.nimble.NetworkImpl, boolean):void
    }
    public onLost(android.net.Network):void {
        // registers=4, insnsUnits=25, instructions=15, tries=1
        // const-string: "Network reachability changed!"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl$NetworkCallback->this$0:com.ea.nimble.NetworkImpl
        // field-ref: com.ea.nimble.NetworkImpl$NetworkCallback->this$0:com.ea.nimble.NetworkImpl
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.net.ConnectivityManager$NetworkCallback.onLost(android.net.Network):void
        // invoke: com.ea.nimble.NetworkImpl.access$000(com.ea.nimble.NetworkImpl, boolean):void
    }
}
