package com.google.firebase.datatransport;
// SourceFile: TransportRegistrar.java from classes2.dex
public class TransportRegistrar implements com.google.firebase.components.ComponentRegistrar {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static lambda$getComponents$0(com.google.firebase.components.ComponentContainer):com.google.android.datatransport.TransportFactory {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.content.Context
        // type-ref: android.content.Context
        // field-ref: com.google.android.datatransport.cct.CCTDestination->LEGACY_INSTANCE:com.google.android.datatransport.cct.CCTDestination
        // invoke: com.google.firebase.components.ComponentContainer.get(java.lang.Class):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.initialize(android.content.Context):void
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getInstance():com.google.android.datatransport.runtime.TransportRuntime
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.newFactory(com.google.android.datatransport.runtime.Destination):com.google.android.datatransport.TransportFactory
    }
    public getComponents():java.util.List {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.google.android.datatransport.TransportFactory
        // type-ref: android.content.Context
        // field-ref: com.google.firebase.datatransport.-$$Lambda$TransportRegistrar$cPZPPfWZLxVwhtSgzJNU9TpSidE->INSTANCE:com.google.firebase.datatransport.-$$Lambda$TransportRegistrar$cPZPPfWZLxVwhtSgzJNU9TpSidE
        // invoke: com.google.firebase.components.Component.builder(java.lang.Class):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Dependency.required(java.lang.Class):com.google.firebase.components.Dependency
        // invoke: com.google.firebase.components.Component$Builder.add(com.google.firebase.components.Dependency):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.factory(com.google.firebase.components.ComponentFactory):com.google.firebase.components.Component$Builder
        // invoke: com.google.firebase.components.Component$Builder.build():com.google.firebase.components.Component
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
    }
}
