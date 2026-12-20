package com.vungle.warren;
// SourceFile: OperationSequence.java from classes2.dex
class OperationSequence$1 implements java.util.Comparator {
    final com.vungle.warren.OperationSequence this$0;

    <init>(com.vungle.warren.OperationSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.OperationSequence$1->this$0:com.vungle.warren.OperationSequence
        // invoke: java.lang.Object.<init>():void
    }
    public compare(com.vungle.warren.OperationSequence$Entry, com.vungle.warren.OperationSequence$Entry):int {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // field-ref: com.vungle.warren.OperationSequence$Entry->operation:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.OperationSequence$Entry->operation:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
        // invoke: com.vungle.warren.OperationSequence$Entry.access$000(com.vungle.warren.OperationSequence$Entry):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.vungle.warren.OperationSequence$Entry.access$000(com.vungle.warren.OperationSequence$Entry):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.OperationSequence$Entry
        // type-ref: com.vungle.warren.OperationSequence$Entry
        // invoke: com.vungle.warren.OperationSequence$1.compare(com.vungle.warren.OperationSequence$Entry, com.vungle.warren.OperationSequence$Entry):int
    }
}
