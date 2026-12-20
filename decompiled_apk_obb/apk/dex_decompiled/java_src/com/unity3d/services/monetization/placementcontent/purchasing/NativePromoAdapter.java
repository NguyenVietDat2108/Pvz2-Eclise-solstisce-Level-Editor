package com.unity3d.services.monetization.placementcontent.purchasing;
// SourceFile: NativePromoAdapter.java from classes2.dex
public class NativePromoAdapter {
    private static final java.lang.String EVENT_SHOWN_SHOW_TYPE;
    private static final java.lang.String EVENT_TYPE_CLICKED;
    private static final java.lang.String EVENT_TYPE_CLOSED;
    private static final java.lang.String EVENT_TYPE_SHOWN;
    private com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata promoMetadata;
    private com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent promoPlacementContent;

    public <init>(com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter->promoPlacementContent:com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter->promoMetadata:com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent.getMetadata():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
    }
    public getPromoMetadata():com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter->promoMetadata:com.unity3d.services.monetization.placementcontent.purchasing.PromoMetadata
    }
    public onClicked():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "clicked"
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter->promoPlacementContent:com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(java.lang.String):void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent.sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void
    }
    public onClosed():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "closed"
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter->promoPlacementContent:com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(java.lang.String):void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent.sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void
    }
    public onShown():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoShowType->FULL:com.unity3d.services.monetization.placementcontent.purchasing.NativePromoShowType
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter.onShown(com.unity3d.services.monetization.placementcontent.purchasing.NativePromoShowType):void
    }
    public onShown(com.unity3d.services.monetization.placementcontent.purchasing.NativePromoShowType):void {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // const-string: "showType"
        // const-string: "shown"
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.monetization.placementcontent.core.CustomEvent
        // field-ref: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoAdapter->promoPlacementContent:com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.NativePromoShowType.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.monetization.placementcontent.core.CustomEvent.<init>(java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.monetization.placementcontent.purchasing.PromoAdPlacementContent.sendCustomEvent(com.unity3d.services.monetization.placementcontent.core.CustomEvent):void
    }
}
