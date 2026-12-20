package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: Item.java from classes2.dex
public final class Item$Builder {
    private java.lang.String itemId;
    private long quantity;
    private java.lang.String type;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.monetization.placementcontent.purchasing.Item$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder.<init>():void
    }
    static access$000(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder->itemId:java.lang.String
    }
    static access$100(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder->quantity:long
    }
    static access$200(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder->type:java.lang.String
    }
    public build():com.unity3d.services.monetization.placementcontent.purchasing.Item {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.Item.<init>(com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder, com.unity3d.services.monetization.placementcontent.purchasing.Item$1):void
    }
    public withItemId(java.lang.String):com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder->itemId:java.lang.String
    }
    public withQuantity(long):com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder->quantity:long
    }
    public withType(java.lang.String):com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.Item$Builder->type:java.lang.String
    }
}
