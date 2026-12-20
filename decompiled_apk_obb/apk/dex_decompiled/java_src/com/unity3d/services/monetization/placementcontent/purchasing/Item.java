package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: Item.java from classes2.dex
public class Item {
    private java.lang.String itemId;
    private long quantity;
    private java.lang.String type;

    private <init>(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item->itemId:java.lang.String
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item->quantity:long
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item->type:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.access$000(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):java.lang.String
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.access$100(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):long
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.access$200(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):java.lang.String
    }
    <init>(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder, com.unity3d.services.monetization.placementcontent.purchasing.Item$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item.<init>(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):void
    }
    public static newBuilder():com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.<init>(com.unity3d.services.monetization.placementcontent.purchasing.Item$1):void
    }
    public getItemId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item->itemId:java.lang.String
    }
    public getQuantity():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item->quantity:long
    }
    public getType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item->type:java.lang.String
    }
}
