package com.applovin.communicator;
// from classes.dex
public class AppLovinCommunicatorMessage extends com.applovin.impl.communicator.CommunicatorMessageImpl {
    public <init>(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.<init>(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher, boolean):void
    }
    public <init>(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher, boolean):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.communicator.CommunicatorMessageImpl.<init>(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher, boolean):void
    }
    public getMessageData():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.communicator.AppLovinCommunicatorMessage->data:android.os.Bundle
    }
    public getPublisherId():java.lang.String {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // const-string: ""
        // type-ref: com.applovin.communicator.AppLovinCommunicatorPublisher
        // field-ref: com.applovin.communicator.AppLovinCommunicatorMessage->publisherRef:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.communicator.AppLovinCommunicatorPublisher.getCommunicatorId():java.lang.String
    }
    public getTopic():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getAction():java.lang.String
    }
}
