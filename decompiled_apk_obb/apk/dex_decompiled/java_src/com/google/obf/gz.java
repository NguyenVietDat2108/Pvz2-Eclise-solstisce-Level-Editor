package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gz implements com.google.ads.interactivemedia.v3.api.CompanionAdSlot {
    private int a;
    private int b;
    private android.view.ViewGroup c;
    private java.lang.String d;
    private final java.util.List e;

    public <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.gz->e:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gz->e:java.util.List
    }
    public a(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gz->d:java.lang.String
    }
    public addClickListener(com.google.ads.interactivemedia.v3.api.CompanionAdSlot$ClickListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gz->e:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getContainer():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gz->c:android.view.ViewGroup
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gz->b:int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gz->a:int
    }
    public isFilled():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.obf.gz->c:android.view.ViewGroup
        // field-ref: com.google.obf.gz->d:java.lang.String
        // invoke: android.view.ViewGroup.findViewWithTag(java.lang.Object):android.view.View
    }
    public removeClickListener(com.google.ads.interactivemedia.v3.api.CompanionAdSlot$ClickListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gz->e:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public setContainer(android.view.ViewGroup):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gz->c:android.view.ViewGroup
    }
    public setSize(int, int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.obf.gz->a:int
        // field-ref: com.google.obf.gz->b:int
    }
}
