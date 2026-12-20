package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$10 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback val$callback;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$10->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$10->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=8, insnsUnits=130, instructions=65, tries=0
        // const-string: "gameCategoryData"
        // const-string: "categoryId"
        // const-string: "title"
        // const-string: "imageOff"
        // const-string: "imageOn"
        // type-ref: java.util.List
        // type-ref: java.util.HashSet
        // type-ref: java.util.Map
        // type-ref: com.ea.nimble.mtx.catalog.synergy.ItemCategory
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.ItemCategory->m_id:int
        // field-ref: com.ea.nimble.mtx.catalog.synergy.ItemCategory->m_title:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.ItemCategory->m_regularImageData:byte[]
        // field-ref: com.ea.nimble.mtx.catalog.synergy.ItemCategory->m_selectedImageData:byte[]
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$10->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$10->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.ItemCategory.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback.callback(java.util.Set, java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback.callback(java.util.Set, java.lang.Exception):void
    }
}
