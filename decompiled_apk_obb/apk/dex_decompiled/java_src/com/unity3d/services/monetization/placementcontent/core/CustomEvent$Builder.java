package com.unity3d.services.monetization.placementcontent.core;
// SourceFile: CustomEvent.java from classes2.dex
public final class CustomEvent$Builder {
    private java.lang.String category;
    private java.util.Map data;
    private java.lang.String type;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.monetization.placementcontent.core.CustomEvent$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder.<init>():void
    }
    static access$000(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->category:java.lang.String
    }
    static access$100(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->type:java.lang.String
    }
    static access$200(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
    }
    public build():com.unity3d.services.monetization.placementcontent.core.CustomEvent {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder, com.unity3d.services.monetization.placementcontent.core.CustomEvent$1):void
    }
    public putAllData(java.util.Map):com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public putData(java.lang.String, java.lang.Object):com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public withCategory(java.lang.String):com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->category:java.lang.String
    }
    public withData(java.util.Map):com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->data:java.util.Map
    }
    public withType(java.lang.String):com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder->type:java.lang.String
    }
}
