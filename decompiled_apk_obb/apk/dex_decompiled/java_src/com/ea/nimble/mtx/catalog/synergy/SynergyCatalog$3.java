package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
class SynergyCatalog$3 implements com.ea.nimble.NetworkConnectionCallback {
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog this$0;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback val$callback;
    final com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem val$item;

    <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->val$item:com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.NetworkConnectionHandle):void {
        // registers=8, insnsUnits=75, instructions=37, tries=1
        // const-string: "Error reading binary data"
        // const-string: "binaryData"
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: byte[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->val$item:com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->this$0:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3->val$callback:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getDataStream():java.io.InputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.flush():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.access$106(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):int
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.access$100(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):int
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback.callback(java.lang.Exception):void
    }
}
