package com.ea.nimble;
// SourceFile: SynergyEnvironmentImpl.java from classes.dex
class SynergyEnvironmentImpl$1 extends android.content.BroadcastReceiver {
    final com.ea.nimble.SynergyEnvironmentImpl this$0;

    <init>(com.ea.nimble.SynergyEnvironmentImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$1->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=57, instructions=28, tries=0
        // const-string: "nimble.notification.networkStatusChange"
        // const-string: "Network restored. Starting Synergy environment update."
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$1->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$1->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // field-ref: com.ea.nimble.SynergyEnvironmentImpl$1->this$0:com.ea.nimble.SynergyEnvironmentImpl
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$000(com.ea.nimble.SynergyEnvironmentImpl):android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$002(com.ea.nimble.SynergyEnvironmentImpl, android.content.BroadcastReceiver):android.content.BroadcastReceiver
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$100(com.ea.nimble.SynergyEnvironmentImpl):com.ea.nimble.SynergyEnvironmentUpdater
        // invoke: com.ea.nimble.SynergyEnvironmentImpl.access$200(com.ea.nimble.SynergyEnvironmentImpl, com.ea.nimble.SynergyEnvironmentUpdater):void
    }
}
