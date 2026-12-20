package com.applovin.impl.mediation.debugger.ui.e;
// from classes.dex
public class a extends com.applovin.impl.mediation.debugger.ui.a {
    private com.applovin.impl.sdk.k a;
    private java.util.List b;
    private com.applovin.impl.mediation.debugger.ui.d.d c;
    private java.util.List d;
    private android.widget.ListView e;

    public <init>():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "network_sdk_version_updated"
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->communicatorTopics:java.util.List
        // invoke: com.applovin.impl.mediation.debugger.ui.a.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a(com.applovin.impl.mediation.debugger.ui.e.a):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->d:java.util.List
    }
    private a(java.util.List):java.util.List {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.debugger.a.b.b
        // type-ref: com.applovin.impl.mediation.debugger.ui.e.a$3
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a$3.<init>(com.applovin.impl.mediation.debugger.ui.e.a, com.applovin.impl.mediation.debugger.a.b.b, android.content.Context, com.applovin.impl.mediation.debugger.a.b.b):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static b(com.applovin.impl.mediation.debugger.ui.e.a):com.applovin.impl.mediation.debugger.ui.d.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->c:com.applovin.impl.mediation.debugger.ui.d.d
    }
    static c(com.applovin.impl.mediation.debugger.ui.e.a):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->a:com.applovin.impl.sdk.k
    }
    public initialize(java.util.List, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.ui.e.a$1
        // type-ref: com.applovin.impl.mediation.debugger.ui.e.a$2
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->b:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->d:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->c:com.applovin.impl.mediation.debugger.ui.d.d
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->c:com.applovin.impl.mediation.debugger.ui.d.d
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a.a(java.util.List):java.util.List
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a$1.<init>(com.applovin.impl.mediation.debugger.ui.e.a, android.content.Context):void
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a$2.<init>(com.applovin.impl.mediation.debugger.ui.e.a, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.a(com.applovin.impl.mediation.debugger.ui.d.d$a):void
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.notifyDataSetChanged():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: "Select Live Network"
        // type-ref: android.widget.ListView
        // field-ref: com.applovin.sdk.R$layout->list_view:int
        // field-ref: com.applovin.sdk.R$id->listView:int
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->e:android.widget.ListView
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->c:com.applovin.impl.mediation.debugger.ui.d.d
        // invoke: com.applovin.impl.mediation.debugger.ui.a.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a.setTitle(java.lang.CharSequence):void
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a.setContentView(int):void
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a.findViewById(int):android.view.View
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
    }
    public onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->b:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->d:java.util.List
        // field-ref: com.applovin.impl.mediation.debugger.ui.e.a->c:com.applovin.impl.mediation.debugger.ui.d.d
        // invoke: com.applovin.impl.mediation.debugger.ui.e.a.a(java.util.List):java.util.List
        // invoke: com.applovin.impl.mediation.debugger.ui.d.d.i():void
    }
}
