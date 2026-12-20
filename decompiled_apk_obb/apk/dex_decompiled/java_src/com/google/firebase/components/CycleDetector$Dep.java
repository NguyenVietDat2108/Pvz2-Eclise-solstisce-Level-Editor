package com.google.firebase.components;
// SourceFile: CycleDetector.java from classes2.dex
class CycleDetector$Dep {
    private final java.lang.Class anInterface;
    private final boolean set;

    private <init>(java.lang.Class, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$Dep->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.CycleDetector$Dep->set:boolean
        // invoke: java.lang.Object.<init>():void
    }
    <init>(java.lang.Class, boolean, com.google.firebase.components.CycleDetector$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.components.CycleDetector$Dep.<init>(java.lang.Class, boolean):void
    }
    static access$100(com.google.firebase.components.CycleDetector$Dep):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$Dep->set:boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // type-ref: com.google.firebase.components.CycleDetector$Dep
        // type-ref: com.google.firebase.components.CycleDetector$Dep
        // field-ref: com.google.firebase.components.CycleDetector$Dep->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.CycleDetector$Dep->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.CycleDetector$Dep->set:boolean
        // field-ref: com.google.firebase.components.CycleDetector$Dep->set:boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$Dep->anInterface:java.lang.Class
        // field-ref: com.google.firebase.components.CycleDetector$Dep->set:boolean
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.hashCode():int
    }
}
