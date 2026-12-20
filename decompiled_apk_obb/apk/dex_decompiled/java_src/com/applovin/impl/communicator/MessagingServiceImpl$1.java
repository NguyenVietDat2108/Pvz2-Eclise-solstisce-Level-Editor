package com.applovin.impl.communicator;
// from classes.dex
class MessagingServiceImpl$1 implements java.lang.Runnable {
    final com.applovin.impl.communicator.CommunicatorMessageImpl a;
    final com.applovin.impl.communicator.MessagingServiceImpl b;

    <init>(com.applovin.impl.communicator.MessagingServiceImpl, com.applovin.impl.communicator.CommunicatorMessageImpl):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl$1->b:com.applovin.impl.communicator.MessagingServiceImpl
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl$1->a:com.applovin.impl.communicator.CommunicatorMessageImpl
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl$1->b:com.applovin.impl.communicator.MessagingServiceImpl
        // field-ref: com.applovin.impl.communicator.MessagingServiceImpl$1->a:com.applovin.impl.communicator.CommunicatorMessageImpl
        // invoke: com.applovin.impl.communicator.MessagingServiceImpl.a(com.applovin.impl.communicator.MessagingServiceImpl):android.content.Context
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcastSync(android.content.Intent, java.util.Map):void
    }
}
