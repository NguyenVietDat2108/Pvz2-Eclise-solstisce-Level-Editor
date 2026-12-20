package com.google.gson.internal.bind;
// SourceFile: TreeTypeAdapter.java from classes2.dex
final class TreeTypeAdapter$GsonContextImpl implements com.google.gson.JsonSerializationContext, com.google.gson.JsonDeserializationContext {
    final com.google.gson.internal.bind.TreeTypeAdapter this$0;

    private <init>(com.google.gson.internal.bind.TreeTypeAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl->this$0:com.google.gson.internal.bind.TreeTypeAdapter
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.gson.internal.bind.TreeTypeAdapter, com.google.gson.internal.bind.TreeTypeAdapter$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl.<init>(com.google.gson.internal.bind.TreeTypeAdapter):void
    }
    public deserialize(com.google.gson.JsonElement, java.lang.reflect.Type):java.lang.Object {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl->this$0:com.google.gson.internal.bind.TreeTypeAdapter
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->gson:com.google.gson.Gson
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.JsonElement, java.lang.reflect.Type):java.lang.Object
    }
    public serialize(java.lang.Object):com.google.gson.JsonElement {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl->this$0:com.google.gson.internal.bind.TreeTypeAdapter
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->gson:com.google.gson.Gson
        // invoke: com.google.gson.Gson.toJsonTree(java.lang.Object):com.google.gson.JsonElement
    }
    public serialize(java.lang.Object, java.lang.reflect.Type):com.google.gson.JsonElement {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter$GsonContextImpl->this$0:com.google.gson.internal.bind.TreeTypeAdapter
        // field-ref: com.google.gson.internal.bind.TreeTypeAdapter->gson:com.google.gson.Gson
        // invoke: com.google.gson.Gson.toJsonTree(java.lang.Object, java.lang.reflect.Type):com.google.gson.JsonElement
    }
}
