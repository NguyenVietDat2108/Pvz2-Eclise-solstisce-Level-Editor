package com.google.android.datatransport.runtime;
// SourceFile: DaggerTransportRuntimeComponent.java from classes.dex
final class DaggerTransportRuntimeComponent$Builder implements com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder {
    private android.content.Context setApplicationContext;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder.<init>():void
    }
    public build():com.google.android.datatransport.runtime.TransportRuntimeComponent {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.content.Context
        // type-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder->setApplicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder->setApplicationContext:android.content.Context
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkBuilderRequirement(java.lang.Object, java.lang.Class):void
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent.<init>(android.content.Context, com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$1):void
    }
    public setApplicationContext(android.content.Context):com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.content.Context
        // field-ref: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder->setApplicationContext:android.content.Context
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public setApplicationContext(android.content.Context):com.google.android.datatransport.runtime.TransportRuntimeComponent$Builder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder.setApplicationContext(android.content.Context):com.google.android.datatransport.runtime.DaggerTransportRuntimeComponent$Builder
    }
}
