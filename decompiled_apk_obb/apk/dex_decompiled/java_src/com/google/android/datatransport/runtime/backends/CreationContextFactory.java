package com.google.android.datatransport.runtime.backends;
// SourceFile: CreationContextFactory.java from classes.dex
class CreationContextFactory {
    private final android.content.Context applicationContext;
    private final com.google.android.datatransport.runtime.time.Clock monotonicClock;
    private final com.google.android.datatransport.runtime.time.Clock wallClock;

    <init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // invoke: java.lang.Object.<init>():void
    }
    create(java.lang.String):com.google.android.datatransport.runtime.backends.CreationContext {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.CreationContextFactory->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.create(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.String):com.google.android.datatransport.runtime.backends.CreationContext
    }
}
