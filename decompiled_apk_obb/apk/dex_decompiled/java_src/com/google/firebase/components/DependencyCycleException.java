package com.google.firebase.components;
// SourceFile: DependencyCycleException.java from classes2.dex
public class DependencyCycleException extends com.google.firebase.components.DependencyException {
    private final java.util.List componentsInCycle;

    public <init>(java.util.List):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "Dependency cycle detected: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.components.DependencyCycleException->componentsInCycle:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.toArray():java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
    public getComponentsInCycle():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.components.DependencyCycleException->componentsInCycle:java.util.List
    }
}
