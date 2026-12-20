package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$5 implements com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$5->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: java.lang.Object.<init>():void
    }
    public callback(java.util.List, java.lang.Exception):void {
        // registers=6, insnsUnits=249, instructions=117, tries=0
        // const-string: "android.test.purchased"
        // const-string: "GP Purchased"
        // const-string: "GP Purchased Desc"
        // const-string: ""
        // const-string: "android.test.canceled"
        // const-string: "GP Canceled"
        // const-string: "GP Canceled Desc"
        // const-string: "android.test.refunded"
        // const-string: "GP Refunded"
        // const-string: "GP Refunded Desc"
        // const-string: "android.test.item_unavailable"
        // const-string: "GP Unavailable"
        // const-string: "GP Unavailable Desc"
        // const-string: "GetAvailableItems error: "
        // const-string: "nimble.notification.mtx.refreshcatalogfinished"
        // type-ref: java.util.LinkedList
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$5$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mAdditionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mIsFree:boolean
        // field-ref: com.ea.nimble.NimbleConfiguration->LIVE:com.ea.nimble.NimbleConfiguration
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->NONCONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->NONCONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->NONCONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mSku:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mTitle:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mDescription:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->NONCONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem->mItemType:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$5->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.Error$Code->UNKNOWN:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$5->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>():void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getItemType():com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getAdditionalInfo():java.util.Map
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getDescription():java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getSku():java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getTitle():java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getMetaDataUrl():java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.isFree():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Base.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$5$1.<init>(com.ea.nimble.mtx.googleplay.GooglePlay$5):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1600(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.List, com.ea.nimble.mtx.googleplay.GooglePlay$CatalogItemCallback):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay.access$1300(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.String, com.ea.nimble.Error, java.lang.String, android.os.Bundle):void
    }
}
