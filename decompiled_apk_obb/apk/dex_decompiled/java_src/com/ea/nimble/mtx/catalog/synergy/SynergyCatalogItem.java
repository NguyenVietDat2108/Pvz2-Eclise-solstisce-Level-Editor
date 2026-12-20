package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalogItem.java from classes.dex
public class SynergyCatalogItem extends com.ea.nimble.mtx.NimbleCatalogItem implements java.io.Serializable {
    private static final long serialVersionUID;
    java.util.Map m_additionalInfo;
    java.lang.String m_description;
    java.lang.String m_formattedPrice;
    boolean m_isFree;
    java.lang.String m_metaDataUrl;
    float m_price;
    java.lang.String m_sku;
    java.lang.String m_title;
    com.ea.nimble.mtx.NimbleCatalogItem$ItemType m_type;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
        // invoke: com.ea.nimble.mtx.NimbleCatalogItem.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_sku:java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.<init>():void
    }
    public getAdditionalInfo():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_description:java.lang.String
    }
    public getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_type:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
    }
    public getMetaDataUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_metaDataUrl:java.lang.String
    }
    public getPriceDecimal():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_price:float
    }
    public getPriceWithCurrencyAndFormat():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_formattedPrice:java.lang.String
    }
    public getSellId():java.lang.String {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "sellId"
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public getSku():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_sku:java.lang.String
    }
    public getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_title:java.lang.String
    }
    public isFree():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_isFree:boolean
    }
    public setDescription(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_description:java.lang.String
    }
    public setPriceDecimal(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_price:float
    }
    public setPriceWithCurrencyAndFormat(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_formattedPrice:java.lang.String
    }
    public setTitle(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_title:java.lang.String
    }
}
