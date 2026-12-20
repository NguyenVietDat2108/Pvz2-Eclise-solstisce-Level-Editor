package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$12 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback val$callback;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=4, insnsUnits=81, instructions=41, tries=0
        // const-string: "infoData"
        // const-string: "fileURL"
        // const-string: "No urls for item"
        // type-ref: java.util.Map
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: java.lang.Exception
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback.callback(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback.callback(java.lang.String, java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback.callback(java.lang.String, java.lang.Exception):void
    }
}
