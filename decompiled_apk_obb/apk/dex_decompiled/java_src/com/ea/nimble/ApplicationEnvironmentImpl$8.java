package com.ea.nimble;
// SourceFile: ApplicationEnvironmentImpl.java from classes.dex
class ApplicationEnvironmentImpl$8 extends android.content.BroadcastReceiver {
    final com.ea.nimble.ApplicationEnvironmentImpl this$0;

    <init>(com.ea.nimble.ApplicationEnvironmentImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$8->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$8->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$8->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl$8->this$0:com.ea.nimble.ApplicationEnvironmentImpl
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$500(com.ea.nimble.ApplicationEnvironmentImpl):android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$502(com.ea.nimble.ApplicationEnvironmentImpl, android.content.BroadcastReceiver):android.content.BroadcastReceiver
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.access$600(com.ea.nimble.ApplicationEnvironmentImpl):void
    }
}
