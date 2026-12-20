package com.unity3d.services.monetization.placementcontent.core;
// SourceFile: CustomEvent.java from classes2.dex
public class CustomEvent {
    private java.lang.String category;
    private java.util.Map data;
    private java.lang.String type;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):void {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder.access$000(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.setCategory(java.lang.String):void
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder.access$100(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.setType(java.lang.String):void
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder.access$200(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):java.util.Map
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.setData(java.util.Map):void
    }
    <init>(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder, com.unity3d.services.monetization.placementcontent.core.CustomEvent$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder):void
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->type:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String, java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->category:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->type:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->data:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->type:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->data:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public static newBuilder():com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent$Builder.<init>(com.unity3d.services.monetization.placementcontent.core.CustomEvent$1):void
    }
    public getCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->category:java.lang.String
    }
    public getData():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->data:java.util.Map
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->type:java.lang.String
    }
    public setCategory(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->category:java.lang.String
    }
    public setData(java.util.Map):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->data:java.util.Map
    }
    public setType(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent->type:java.lang.String
    }
}
