package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlayCatalogItem.java from classes.dex
public class GooglePlayCatalogItem extends com.ea.nimble.mtx.NimbleCatalogItem implements java.io.Externalizable {
    java.util.Map mAdditionalInfo;
    java.lang.String mDescription;
    boolean mIsFree;
    com.ea.nimble.mtx.NimbleCatalogItem$ItemType mItemType;
    float mPriceDecimal;
    java.lang.String mPriceWithCurrencyAndFormat;
    java.lang.String mSku;
    java.lang.String mTitle;
    java.lang.String mUrl;

    public <init>():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // const-string: ""
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->UNKNOWN:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.mtx.NimbleCatalogItem.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem):void {
        // registers=4, insnsUnits=70, instructions=32, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.mtx.NimbleCatalogItem.<init>():void
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public getAdditionalInfo():java.util.Map {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getMetaDataUrl():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getPriceDecimal():float {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getPriceWithCurrencyAndFormat():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getSellId():java.lang.String {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "sellId"
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public getSku():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTitle():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public isFree():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public readExternal(java.io.ObjectInput):void {
        // registers=3, insnsUnits=56, instructions=28, tries=0
        // type-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // type-ref: java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readFloat():float
        // invoke: java.io.ObjectInput.readUTF():java.lang.String
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
        // invoke: java.io.ObjectInput.readBoolean():boolean
        // invoke: java.io.ObjectInput.readObject():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=84, instructions=35, tries=0
        // const-string: "SKU("
        // const-string: ") Title("
        // const-string: ") Price("
        // const-string: ") Currency("
        // const-string: "localCurrency"
        // const-string: ") PriceStr("
        // const-string: ") ItemType("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeExternal(java.io.ObjectOutput):void {
        // registers=3, insnsUnits=44, instructions=18, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceDecimal:float
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mPriceWithCurrencyAndFormat:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeFloat(float):void
        // invoke: java.io.ObjectOutput.writeUTF(java.lang.String):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutput.writeBoolean(boolean):void
        // invoke: java.io.ObjectOutput.writeObject(java.lang.Object):void
    }
}
