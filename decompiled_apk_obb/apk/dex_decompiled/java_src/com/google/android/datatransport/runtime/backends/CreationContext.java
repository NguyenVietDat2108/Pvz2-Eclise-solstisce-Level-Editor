package com.google.android.datatransport.runtime.backends;
// SourceFile: CreationContext.java from classes.dex
public abstract class CreationContext {
    private static final java.lang.String DEFAULT_BACKEND_NAME;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.backends.CreationContext {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "cct"
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext.<init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.String):void
    }
    public static create(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.String):com.google.android.datatransport.runtime.backends.CreationContext {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext
        // invoke: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext.<init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.String):void
    }
    public abstract getApplicationContext():android.content.Context {
    }
    public abstract getBackendName():java.lang.String {
    }
    public abstract getMonotonicClock():com.google.android.datatransport.runtime.time.Clock {
    }
    public abstract getWallClock():com.google.android.datatransport.runtime.time.Clock {
    }
}
