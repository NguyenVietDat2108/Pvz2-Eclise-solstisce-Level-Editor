package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$1 implements com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$1->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // invoke: java.lang.Object.<init>():void
    }
    public prepareRequest(com.ea.nimble.SynergyRequest):void {
        // registers=6, insnsUnits=123, instructions=58, tries=0
        // const-string: "synergy.product"
        // const-string: "masterSellId"
        // const-string: "typeSubstr"
        // const-string: "1"
        // const-string: "apiVer"
        // const-string: "1.0.0"
        // const-string: "ver"
        // const-string: "0"
        // const-string: "uid"
        // const-string: "sdkVer"
        // const-string: "1.54.0.25"
        // const-string: "langCode"
        // const-string: "includeOfferType"
        // const-string: "true"
        // const-string: "[getItemCatalog prepareRequest callback failed] Synergy environment is null, unable to send request"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationVersion():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getShortApplicationLanguageCode():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyRequest.send():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
