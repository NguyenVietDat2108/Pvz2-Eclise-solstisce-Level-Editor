package com.ea.nimble;
// SourceFile: SynergyNetworkImpl.java from classes.dex
class SynergyNetworkImpl$1 extends android.content.BroadcastReceiver {
    final com.ea.nimble.SynergyNetworkImpl this$0;

    <init>(com.ea.nimble.SynergyNetworkImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyNetworkImpl$1->this$0:com.ea.nimble.SynergyNetworkImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=87, instructions=43, tries=0
        // const-string: "result"
        // const-string: "0"
        // const-string: "Failed to retrieve Environment data from Synergy"
        // type-ref: com.ea.nimble.SynergyNetworkConnection
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.SynergyNetworkConnection
        // field-ref: com.ea.nimble.SynergyNetworkImpl$1->this$0:com.ea.nimble.SynergyNetworkImpl
        // field-ref: com.ea.nimble.Error$Code->SYNERGY_ENVIRONMENT_UPDATE_FAILURE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyNetworkImpl$1->this$0:com.ea.nimble.SynergyNetworkImpl
        // field-ref: com.ea.nimble.SynergyNetworkImpl$1->this$0:com.ea.nimble.SynergyNetworkImpl
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyNetworkImpl.access$000(com.ea.nimble.SynergyNetworkImpl):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.errorPriorToSend(java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyNetworkImpl.access$000(com.ea.nimble.SynergyNetworkImpl):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.SynergyNetworkConnection.start():void
        // invoke: com.ea.nimble.SynergyNetworkImpl.access$000(com.ea.nimble.SynergyNetworkImpl):java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
    }
}
