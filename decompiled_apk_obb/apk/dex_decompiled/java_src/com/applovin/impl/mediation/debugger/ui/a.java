package com.applovin.impl.mediation.debugger.ui;
// from classes.dex
public class a extends android.app.Activity implements com.applovin.communicator.AppLovinCommunicatorSubscriber {
    protected java.util.List communicatorTopics;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.applovin.impl.mediation.debugger.ui.a->communicatorTopics:java.util.List
        // invoke: android.app.Activity.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public getCommunicatorId():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // field-ref: com.applovin.sdk.R$style->com_applovin_mediation_MaxDebuggerActivity_Theme_Live:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.a->communicatorTopics:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.a->communicatorTopics:java.util.List
        // invoke: com.applovin.impl.sdk.utils.Utils.isPubInDebugMode(android.content.Context):boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.a.setTheme(int):void
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: java.util.List.size():int
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.communicator.AppLovinCommunicator.subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void
    }
    protected onDestroy():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.a->communicatorTopics:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.a->communicatorTopics:java.util.List
        // invoke: android.app.Activity.onDestroy():void
        // invoke: java.util.List.size():int
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.communicator.AppLovinCommunicator.unsubscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.util.List):void
    }
    public onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected startActivity(java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void {
        // registers=5, insnsUnits=17, instructions=7, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.a$1
        // type-ref: android.content.Intent
        // invoke: com.applovin.impl.mediation.debugger.ui.a$1.<init>(com.applovin.impl.mediation.debugger.ui.a, java.lang.Class, com.applovin.impl.mediation.debugger.ui.a$a, com.applovin.impl.sdk.a):void
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.applovin.impl.mediation.debugger.ui.a.startActivity(android.content.Intent):void
    }
}
