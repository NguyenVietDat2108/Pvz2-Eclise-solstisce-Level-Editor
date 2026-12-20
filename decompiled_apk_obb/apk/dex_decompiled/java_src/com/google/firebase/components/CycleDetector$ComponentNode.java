package com.google.firebase.components;
// SourceFile: CycleDetector.java from classes2.dex
class CycleDetector$ComponentNode {
    private final com.google.firebase.components.Component component;
    private final java.util.Set dependencies;
    private final java.util.Set dependents;

    <init>(com.google.firebase.components.Component):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependencies:java.util.Set
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependents:java.util.Set
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->component:com.google.firebase.components.Component
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    addDependency(com.google.firebase.components.CycleDetector$ComponentNode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependencies:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    addDependent(com.google.firebase.components.CycleDetector$ComponentNode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependents:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    getComponent():com.google.firebase.components.Component {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->component:com.google.firebase.components.Component
    }
    getDependencies():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependencies:java.util.Set
    }
    isLeaf():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependencies:java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
    }
    isRoot():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependents:java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
    }
    removeDependent(com.google.firebase.components.CycleDetector$ComponentNode):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.components.CycleDetector$ComponentNode->dependents:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
