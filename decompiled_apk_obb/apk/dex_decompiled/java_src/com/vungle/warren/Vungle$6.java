package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$6 implements java.lang.Runnable {
    final com.vungle.warren.Vungle this$0;
    final com.vungle.warren.AdLoader val$adLoader;
    final java.util.List val$placementList;

    <init>(com.vungle.warren.Vungle, java.util.List, com.vungle.warren.AdLoader):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.Vungle$6->this$0:com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.Vungle$6->val$placementList:java.util.List
        // field-ref: com.vungle.warren.Vungle$6->val$adLoader:com.vungle.warren.AdLoader
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // field-ref: com.vungle.warren.Vungle$6->val$placementList:java.util.List
        // field-ref: com.vungle.warren.Vungle$6->val$adLoader:com.vungle.warren.AdLoader
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
    }
}
