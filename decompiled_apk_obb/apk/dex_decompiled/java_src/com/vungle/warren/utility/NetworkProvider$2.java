package com.vungle.warren.utility;
// SourceFile: NetworkProvider.java from classes2.dex
class NetworkProvider$2 implements java.lang.Runnable {
    final com.vungle.warren.utility.NetworkProvider this$0;
    final int val$currentNetwork;

    <init>(com.vungle.warren.utility.NetworkProvider, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.utility.NetworkProvider$2->this$0:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.utility.NetworkProvider$2->val$currentNetwork:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.vungle.warren.utility.NetworkProvider$NetworkListener
        // field-ref: com.vungle.warren.utility.NetworkProvider$2->this$0:com.vungle.warren.utility.NetworkProvider
        // field-ref: com.vungle.warren.utility.NetworkProvider$2->val$currentNetwork:int
        // invoke: com.vungle.warren.utility.NetworkProvider.access$000(com.vungle.warren.utility.NetworkProvider):java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.utility.NetworkProvider$NetworkListener.onChanged(int):void
    }
}
