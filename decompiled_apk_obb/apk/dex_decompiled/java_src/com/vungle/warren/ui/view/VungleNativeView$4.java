package com.vungle.warren.ui.view;
// SourceFile: VungleNativeView.java from classes2.dex
class VungleNativeView$4 extends android.content.BroadcastReceiver {
    final com.vungle.warren.ui.view.VungleNativeView this$0;

    <init>(com.vungle.warren.ui.view.VungleNativeView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$4->this$0:com.vungle.warren.ui.view.VungleNativeView
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=59, instructions=29, tries=0
        // const-string: "command"
        // const-string: "stopAll"
        // const-string: "#onAttachedToWindow"
        // const-string: "Receiving Invalid Broadcast: %1$s"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.view.VungleNativeView
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$4->this$0:com.vungle.warren.ui.view.VungleNativeView
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.ui.view.VungleNativeView.finishDisplayingAdInternal(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
    }
}
