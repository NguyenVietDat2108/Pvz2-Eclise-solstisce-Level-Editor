package com.google.firebase.components;
// SourceFile: AbstractComponentContainer.java from classes2.dex
abstract class AbstractComponentContainer implements com.google.firebase.components.ComponentContainer {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public get(java.lang.Class):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: com.google.firebase.components.AbstractComponentContainer.getProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
    }
    public setOf(java.lang.Class):java.util.Set {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.Set
        // invoke: com.google.firebase.components.AbstractComponentContainer.setOfProvider(java.lang.Class):com.google.firebase.inject.Provider
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
    }
}
