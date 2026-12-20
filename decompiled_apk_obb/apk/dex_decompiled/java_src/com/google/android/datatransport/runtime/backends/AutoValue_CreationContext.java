package com.google.android.datatransport.runtime.backends;
// SourceFile: AutoValue_CreationContext.java from classes.dex
final class AutoValue_CreationContext extends com.google.android.datatransport.runtime.backends.CreationContext {
    private final android.content.Context applicationContext;
    private final java.lang.String backendName;
    private final com.google.android.datatransport.runtime.time.Clock monotonicClock;
    private final com.google.android.datatransport.runtime.time.Clock wallClock;

    <init>(android.content.Context, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.time.Clock, java.lang.String):void {
        // registers=6, insnsUnits=32, instructions=14, tries=0
        // const-string: "Null applicationContext"
        // const-string: "Null wallClock"
        // const-string: "Null monotonicClock"
        // const-string: "Null backendName"
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->backendName:java.lang.String
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=63, instructions=35, tries=0
        // type-ref: com.google.android.datatransport.runtime.backends.CreationContext
        // type-ref: com.google.android.datatransport.runtime.backends.CreationContext
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->backendName:java.lang.String
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getApplicationContext():android.content.Context
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getWallClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getMonotonicClock():com.google.android.datatransport.runtime.time.Clock
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.android.datatransport.runtime.backends.CreationContext.getBackendName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->applicationContext:android.content.Context
    }
    public getBackendName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->backendName:java.lang.String
    }
    public getMonotonicClock():com.google.android.datatransport.runtime.time.Clock {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->monotonicClock:com.google.android.datatransport.runtime.time.Clock
    }
    public getWallClock():com.google.android.datatransport.runtime.time.Clock {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->wallClock:com.google.android.datatransport.runtime.time.Clock
    }
    public hashCode():int {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->backendName:java.lang.String
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=55, instructions=23, tries=0
        // const-string: "CreationContext{applicationContext="
        // const-string: ", wallClock="
        // const-string: ", monotonicClock="
        // const-string: ", backendName="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->applicationContext:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->wallClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->monotonicClock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.backends.AutoValue_CreationContext->backendName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
