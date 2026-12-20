package com.applovin.impl.mediation.debugger.ui.c;
// from classes.dex
public class a extends com.applovin.impl.mediation.debugger.ui.a {
    private com.applovin.impl.mediation.debugger.ui.c.b a;
    private android.widget.ListView b;

    public <init>():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "adapter_initialization_status"
        // const-string: "network_sdk_version_updated"
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->communicatorTopics:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->communicatorTopics:java.util.List
        // invoke: com.applovin.impl.mediation.debugger.ui.a.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a(com.applovin.impl.mediation.debugger.ui.c.a, java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.debugger.ui.c.a.startActivity(java.lang.Class, com.applovin.impl.sdk.a, com.applovin.impl.mediation.debugger.ui.a$a):void
    }
    public initialize(com.applovin.impl.mediation.debugger.a.b.b):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.c.b
        // type-ref: com.applovin.impl.mediation.debugger.ui.c.a$1
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->a:com.applovin.impl.mediation.debugger.ui.c.b
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.h():java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.c.a.setTitle(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.ui.c.b.<init>(com.applovin.impl.mediation.debugger.a.b.b, android.content.Context):void
        // invoke: com.applovin.impl.mediation.debugger.ui.c.a$1.<init>(com.applovin.impl.mediation.debugger.ui.c.a, com.applovin.impl.mediation.debugger.a.b.b):void
        // invoke: com.applovin.impl.mediation.debugger.ui.c.b.a(com.applovin.impl.mediation.debugger.ui.d.d$a):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // type-ref: android.widget.ListView
        // field-ref: com.applovin.sdk.R$layout->list_view:int
        // field-ref: com.applovin.sdk.R$id->listView:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->b:android.widget.ListView
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->a:com.applovin.impl.mediation.debugger.ui.c.b
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.debugger.ui.c.a.setContentView(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.c.a.findViewById(int):android.view.View
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
    }
    public onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "adapter_class"
        // const-string: ""
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->a:com.applovin.impl.mediation.debugger.ui.c.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->a:com.applovin.impl.mediation.debugger.ui.c.b
        // field-ref: com.applovin.impl.mediation.debugger.ui.c.a->a:com.applovin.impl.mediation.debugger.ui.c.b
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.c.b.a():com.applovin.impl.mediation.debugger.a.b.b
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.l():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.mediation.debugger.ui.c.b.c():void
        // invoke: com.applovin.impl.mediation.debugger.ui.c.b.i():void
    }
}
