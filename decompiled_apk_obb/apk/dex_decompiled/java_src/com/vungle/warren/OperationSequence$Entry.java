package com.vungle.warren;
// SourceFile: OperationSequence.java from classes2.dex
class OperationSequence$Entry {
    private static final java.util.concurrent.atomic.AtomicInteger seq;
    com.vungle.warren.AdLoader$Operation operation;
    private final int order;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.OperationSequence$Entry->seq:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>():void
    }
    <init>(com.vungle.warren.AdLoader$Operation):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.OperationSequence$Entry->seq:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.OperationSequence$Entry->order:int
        // field-ref: com.vungle.warren.OperationSequence$Entry->operation:com.vungle.warren.AdLoader$Operation
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
    }
    static access$000(com.vungle.warren.OperationSequence$Entry):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.OperationSequence$Entry->order:int
    }
}
