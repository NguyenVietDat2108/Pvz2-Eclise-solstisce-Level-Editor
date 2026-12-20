package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gx implements com.google.ads.interactivemedia.v3.api.BaseDisplayContainer {
    private static int d;
    private android.view.ViewGroup a;
    private java.util.Collection b;
    private java.util.Map c;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.gx->b:java.util.Collection
        // field-ref: com.google.obf.gx->c:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public a():java.util.Map {
        // registers=7, insnsUnits=67, instructions=32, tries=0
        // const-string: "compSlot_"
        // type-ref: com.google.obf.jm$a
        // type-ref: com.google.ads.interactivemedia.v3.api.CompanionAdSlot
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gx->c:java.util.Map
        // field-ref: com.google.obf.gx->b:java.util.Collection
        // field-ref: com.google.obf.gx->d:int
        // field-ref: com.google.obf.gx->d:int
        // field-ref: com.google.obf.gx->c:java.util.Map
        // field-ref: com.google.obf.gx->c:java.util.Map
        // invoke: com.google.obf.jm$a.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.jm$a.a(java.lang.Object, java.lang.Object):com.google.obf.jm$a
        // invoke: com.google.obf.jm$a.a():com.google.obf.jm
    }
    public getAdContainer():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gx->a:android.view.ViewGroup
    }
    public getCompanionSlots():java.util.Collection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gx->b:java.util.Collection
    }
    public setAdContainer(android.view.ViewGroup):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gx->a:android.view.ViewGroup
    }
    public setCompanionSlots(java.util.Collection):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gx->b:java.util.Collection
    }
}
