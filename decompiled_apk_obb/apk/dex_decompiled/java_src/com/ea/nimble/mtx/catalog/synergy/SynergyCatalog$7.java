package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$7 implements com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$7->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // invoke: java.lang.Object.<init>():void
    }
    public prepareRequest(com.ea.nimble.SynergyRequest):void {
        // registers=6, insnsUnits=63, instructions=30, tries=0
        // const-string: "synergy.drm"
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "uid"
        // const-string: "masterSellId"
        // const-string: "[getPurchasedItems prepareRequest callback failed] Synergy environment is null, unable to send request"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyRequest.send():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
