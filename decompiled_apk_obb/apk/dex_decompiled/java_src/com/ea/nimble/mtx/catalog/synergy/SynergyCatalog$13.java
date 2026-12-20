package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$13 implements com.ea.nimble.NetworkConnectionCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback val$callback;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$13->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$13->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.NetworkConnectionHandle):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$13->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$13->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getDataStream():java.io.InputStream
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback.callback(java.io.InputStream, java.lang.Exception):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback.callback(java.io.InputStream, java.lang.Exception):void
    }
}
