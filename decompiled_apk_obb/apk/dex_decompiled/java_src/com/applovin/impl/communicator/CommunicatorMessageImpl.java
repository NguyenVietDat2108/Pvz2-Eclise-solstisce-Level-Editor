package com.applovin.impl.communicator;
// from classes.dex
public abstract class CommunicatorMessageImpl extends android.content.Intent {
    private final java.lang.String a;
    protected final android.os.Bundle data;
    protected final java.lang.ref.WeakReference publisherRef;
    protected boolean sticky;

    public <init>(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher, boolean):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->a:java.lang.String
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->publisherRef:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->sticky:boolean
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->data:android.os.Bundle
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public static create(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher, boolean):com.applovin.communicator.AppLovinCommunicatorMessage {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.applovin.communicator.AppLovinCommunicatorMessage
        // field-ref: com.applovin.communicator.AppLovinCommunicatorMessage->sticky:boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.<init>(android.os.Bundle, java.lang.String, com.applovin.communicator.AppLovinCommunicatorPublisher):void
    }
    public abstract getMessageData():android.os.Bundle {
    }
    public abstract getPublisherId():java.lang.String {
    }
    public abstract getTopic():java.lang.String {
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=77, instructions=32, tries=0
        // const-string: "AppLovinCommunicatorMessage{publisherId="
        // const-string: ", topic="
        // const-string: ", uniqueId='"
        // const-string: ", data="
        // const-string: ", sticky="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->a:java.lang.String
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->data:android.os.Bundle
        // field-ref: com.applovin.impl.communicator.CommunicatorMessageImpl->sticky:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.communicator.CommunicatorMessageImpl.getPublisherId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.communicator.CommunicatorMessageImpl.getTopic():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
