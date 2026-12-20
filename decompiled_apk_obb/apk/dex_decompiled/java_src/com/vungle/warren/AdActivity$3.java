package com.vungle.warren;
// SourceFile: AdActivity.java from classes2.dex
class AdActivity$3 extends android.content.BroadcastReceiver {
    final com.vungle.warren.AdActivity this$0;

    <init>(com.vungle.warren.AdActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.AdActivity$3->this$0:com.vungle.warren.AdActivity
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "command"
        // const-string: "stopAll"
        // const-string: "#connectBroadcastReceiver"
        // const-string: "Receiving Invalid Broadcast: %1$s"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.AdActivity
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.AdActivity$3->this$0:com.vungle.warren.AdActivity
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdActivity.finish():void
    }
}
