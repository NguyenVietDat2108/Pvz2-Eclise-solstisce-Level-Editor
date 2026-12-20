package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$11 implements com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem val$item;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$11->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$11->val$item:com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // invoke: java.lang.Object.<init>():void
    }
    public prepareRequest(com.ea.nimble.SynergyRequest):void {
        // registers=6, insnsUnits=87, instructions=41, tries=0
        // const-string: "synergy.product"
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "ver"
        // const-string: "uid"
        // const-string: "langCode"
        // const-string: "sellId"
        // const-string: "[getDownloadUrlForItem prepareRequest callback failed] Synergy environment is null, unable to send request"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$11->val$item:com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationVersion():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getShortApplicationLanguageCode():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getSellId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyRequest.send():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
