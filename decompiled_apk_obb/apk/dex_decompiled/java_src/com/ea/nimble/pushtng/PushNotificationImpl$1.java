package com.ea.nimble.pushtng;
// SourceFile: PushNotificationImpl.java from classes.dex
class PushNotificationImpl$1 extends android.content.BroadcastReceiver {
    final com.ea.nimble.pushtng.PushNotificationImpl this$0;

    <init>(com.ea.nimble.pushtng.PushNotificationImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$1->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=8, insnsUnits=39, instructions=19, tries=0
        // const-string: "dob"
        // const-string: "PushTNG received AgeCompliance birthday update"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$1->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl$1->this$0:com.ea.nimble.pushtng.PushNotificationImpl
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String, long):long
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.access$002(com.ea.nimble.pushtng.PushNotificationImpl, long):long
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.access$000(com.ea.nimble.pushtng.PushNotificationImpl):long
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
