package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$2 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback val$callback;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=6, insnsUnits=106, instructions=53, tries=0
        // const-string: "productData"
        // const-string: "No items retrieved from Synergy"
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->EMPTY_SYNERGY_CATALOG:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.access$000(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, java.util.Map):com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback.callback(java.util.List, java.lang.Exception):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback.callback(java.util.List, java.lang.Exception):void
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback.callback(java.util.List, java.lang.Exception):void
    }
}
