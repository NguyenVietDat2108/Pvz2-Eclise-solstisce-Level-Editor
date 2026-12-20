package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$8 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback val$callback;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=7, insnsUnits=97, instructions=47, tries=0
        // const-string: "sellIds"
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.access$300(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback.callback(java.util.List, java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback.callback(java.util.List, java.lang.Exception):void
    }
}
