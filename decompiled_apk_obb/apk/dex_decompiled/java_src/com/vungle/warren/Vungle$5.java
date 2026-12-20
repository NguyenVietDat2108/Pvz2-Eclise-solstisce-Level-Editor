package com.vungle.warren;
// SourceFile: Vungle.java from classes2.dex
class Vungle$5 implements java.util.Comparator {
    final com.vungle.warren.Vungle this$0;

    <init>(com.vungle.warren.Vungle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.Vungle$5->this$0:com.vungle.warren.Vungle
        // invoke: java.lang.Object.<init>():void
    }
    public compare(com.vungle.warren.model.Placement, com.vungle.warren.model.Placement):int {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // invoke: com.vungle.warren.model.Placement.getAutoCachePriority():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.vungle.warren.model.Placement.getAutoCachePriority():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.Vungle$5.compare(com.vungle.warren.model.Placement, com.vungle.warren.model.Placement):int
    }
}
