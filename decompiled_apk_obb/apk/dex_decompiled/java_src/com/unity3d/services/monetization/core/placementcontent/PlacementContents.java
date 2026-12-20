package com.unity3d.services.monetization.core.placementcontent;
// SourceFile: PlacementContents.java from classes2.dex
public class PlacementContents {
    private static final com.unity3d.services.monetization.placementcontent.core.PlacementContent NOT_AVAILABLE;
    private static java.util.Map placementContentsMap;

    static <clinit>():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents->placementContentsMap:java.util.Map
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents->NOT_AVAILABLE:com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getNotAvailablePlacementContent():com.unity3d.services.monetization.placementcontent.core.PlacementContent
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getNotAvailablePlacementContent():com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "type"
        // const-string: "NOT_AVAILABLE"
        // const-string: ""
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents$NotAvailablePlacementContent
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents$NotAvailablePlacementContent.<init>(java.lang.String, java.util.Map):void
    }
    public static getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents->placementContentsMap:java.util.Map
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents->NOT_AVAILABLE:com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public static getPlacementContent(java.lang.String, java.lang.Class):com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public static isReady(java.lang.String):boolean {
        // registers=1, insnsUnits=16, instructions=10, tries=0
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.isReady():boolean
    }
    public static putPlacementContent(java.lang.String, com.unity3d.services.monetization.placementcontent.core.PlacementContent):com.unity3d.services.monetization.placementcontent.core.PlacementContent {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents->placementContentsMap:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static removePlacementContent(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.monetization.core.placementcontent.PlacementContents->placementContentsMap:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public static setPlacementContentState(java.lang.String, com.unity3d.services.monetization.UnityMonetization$PlacementContentState):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.unity3d.services.monetization.core.placementcontent.PlacementContents.getPlacementContent(java.lang.String):com.unity3d.services.monetization.placementcontent.core.PlacementContent
        // invoke: com.unity3d.services.monetization.placementcontent.core.PlacementContent.setState(com.unity3d.services.monetization.UnityMonetization$PlacementContentState):void
    }
}
