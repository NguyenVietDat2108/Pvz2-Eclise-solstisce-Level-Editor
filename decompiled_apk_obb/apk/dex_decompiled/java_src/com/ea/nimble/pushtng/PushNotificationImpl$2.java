package com.ea.nimble.pushtng;
// SourceFile: PushNotificationImpl.java from classes.dex
class PushNotificationImpl$2 extends android.content.BroadcastReceiver {
    final com.ea.nimble.pushtng.PushNotificationImpl this$0;

    <init>(com.ea.nimble.pushtng.PushNotificationImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$2->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "result"
        // const-string: "1"
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$2->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.access$100(com.ea.nimble.pushtng.PushNotificationImpl):void
    }
}
