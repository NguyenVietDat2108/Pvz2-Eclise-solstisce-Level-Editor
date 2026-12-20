package com.ea.nimble;
// SourceFile: NetworkImpl.java from classes.dex
class NetworkImpl$ConnectivityReceiver extends android.content.BroadcastReceiver {
    final com.ea.nimble.NetworkImpl this$0;

    private <init>(com.ea.nimble.NetworkImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.NetworkImpl$ConnectivityReceiver->this$0:com.ea.nimble.NetworkImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    <init>(com.ea.nimble.NetworkImpl, com.ea.nimble.NetworkImpl$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.NetworkImpl$ConnectivityReceiver.<init>(com.ea.nimble.NetworkImpl):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=4, insnsUnits=22, instructions=14, tries=1
        // const-string: "Network reachability changed!"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NetworkImpl$ConnectivityReceiver->this$0:com.ea.nimble.NetworkImpl
        // field-ref: com.ea.nimble.NetworkImpl$ConnectivityReceiver->this$0:com.ea.nimble.NetworkImpl
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkImpl.access$000(com.ea.nimble.NetworkImpl, boolean):void
    }
}
