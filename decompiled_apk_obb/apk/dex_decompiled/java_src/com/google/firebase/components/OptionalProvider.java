package com.google.firebase.components;
// SourceFile: OptionalProvider.java from classes2.dex
class OptionalProvider implements com.google.firebase.inject.Provider, com.google.firebase.inject.Deferred {
    private static final com.google.firebase.inject.Provider EMPTY_PROVIDER;
    private static final com.google.firebase.inject.Deferred$DeferredHandler NOOP_HANDLER;
    private com.google.firebase.inject.Provider delegate;
    private com.google.firebase.inject.Deferred$DeferredHandler handler;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.components.-$$Lambda$OptionalProvider$fPOTfPXm7DpPlmwdyImHVqtycpI->INSTANCE:com.google.firebase.components.-$$Lambda$OptionalProvider$fPOTfPXm7DpPlmwdyImHVqtycpI
        // field-ref: com.google.firebase.components.OptionalProvider->NOOP_HANDLER:com.google.firebase.inject.Deferred$DeferredHandler
        // field-ref: com.google.firebase.components.-$$Lambda$OptionalProvider$ILPY1nlr_ULZNpsKMbNjkBMT0Ec->INSTANCE:com.google.firebase.components.-$$Lambda$OptionalProvider$ILPY1nlr_ULZNpsKMbNjkBMT0Ec
        // field-ref: com.google.firebase.components.OptionalProvider->EMPTY_PROVIDER:com.google.firebase.inject.Provider
    }
    private <init>(com.google.firebase.inject.Deferred$DeferredHandler, com.google.firebase.inject.Provider):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.components.OptionalProvider->handler:com.google.firebase.inject.Deferred$DeferredHandler
        // field-ref: com.google.firebase.components.OptionalProvider->delegate:com.google.firebase.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    static empty():com.google.firebase.components.OptionalProvider {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.components.OptionalProvider
        // field-ref: com.google.firebase.components.OptionalProvider->NOOP_HANDLER:com.google.firebase.inject.Deferred$DeferredHandler
        // field-ref: com.google.firebase.components.OptionalProvider->EMPTY_PROVIDER:com.google.firebase.inject.Provider
        // invoke: com.google.firebase.components.OptionalProvider.<init>(com.google.firebase.inject.Deferred$DeferredHandler, com.google.firebase.inject.Provider):void
    }
    static lambda$static$0(com.google.firebase.inject.Provider):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    static lambda$static$1():java.lang.Object {
        // registers=1, insnsUnits=2, instructions=2, tries=0
    }
    static lambda$whenAvailable$2(com.google.firebase.inject.Deferred$DeferredHandler, com.google.firebase.inject.Deferred$DeferredHandler, com.google.firebase.inject.Provider):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.firebase.inject.Deferred$DeferredHandler.handle(com.google.firebase.inject.Provider):void
        // invoke: com.google.firebase.inject.Deferred$DeferredHandler.handle(com.google.firebase.inject.Provider):void
    }
    static of(com.google.firebase.inject.Provider):com.google.firebase.components.OptionalProvider {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.components.OptionalProvider
        // invoke: com.google.firebase.components.OptionalProvider.<init>(com.google.firebase.inject.Deferred$DeferredHandler, com.google.firebase.inject.Provider):void
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.components.OptionalProvider->delegate:com.google.firebase.inject.Provider
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
    }
    set(com.google.firebase.inject.Provider):void {
        // registers=4, insnsUnits=30, instructions=18, tries=2
        // const-string: "provide() can be called only once."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.components.OptionalProvider->delegate:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.OptionalProvider->EMPTY_PROVIDER:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.OptionalProvider->handler:com.google.firebase.inject.Deferred$DeferredHandler
        // field-ref: com.google.firebase.components.OptionalProvider->handler:com.google.firebase.inject.Deferred$DeferredHandler
        // field-ref: com.google.firebase.components.OptionalProvider->delegate:com.google.firebase.inject.Provider
        // invoke: com.google.firebase.inject.Deferred$DeferredHandler.handle(com.google.firebase.inject.Provider):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public whenAvailable(com.google.firebase.inject.Deferred$DeferredHandler):void {
        // registers=6, insnsUnits=37, instructions=22, tries=2
        // type-ref: com.google.firebase.components.-$$Lambda$OptionalProvider$zFC_X48ke2E5YYoYo8vfNgc3N8Y
        // field-ref: com.google.firebase.components.OptionalProvider->delegate:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.OptionalProvider->EMPTY_PROVIDER:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.OptionalProvider->delegate:com.google.firebase.inject.Provider
        // field-ref: com.google.firebase.components.OptionalProvider->handler:com.google.firebase.inject.Deferred$DeferredHandler
        // field-ref: com.google.firebase.components.OptionalProvider->handler:com.google.firebase.inject.Deferred$DeferredHandler
        // invoke: com.google.firebase.inject.Deferred$DeferredHandler.handle(com.google.firebase.inject.Provider):void
        // invoke: com.google.firebase.components.-$$Lambda$OptionalProvider$zFC_X48ke2E5YYoYo8vfNgc3N8Y.<init>(com.google.firebase.inject.Deferred$DeferredHandler, com.google.firebase.inject.Deferred$DeferredHandler):void
        // invoke: com.google.firebase.inject.Deferred$DeferredHandler.handle(com.google.firebase.inject.Provider):void
    }
}
