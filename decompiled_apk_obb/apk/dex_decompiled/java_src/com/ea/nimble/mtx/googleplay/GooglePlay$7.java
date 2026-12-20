package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$7 implements com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;
    final com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback val$callback;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback, com.ea.nimble.mtx.googleplay.GooglePlayTransaction):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: java.lang.Object.<init>():void
    }
    public callback(java.lang.String, java.lang.Exception):void {
        // registers=6, insnsUnits=31, instructions=15, tries=0
        // const-string: "Synergy getNonce request error."
        // type-ref: com.ea.nimble.mtx.NimbleMTXError
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.NimbleMTXError$Code->GET_NONCE_ERROR:com.ea.nimble.mtx.NimbleMTXError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$7->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback.onGetNonceComplete(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):void
        // invoke: com.ea.nimble.mtx.NimbleMTXError.<init>(com.ea.nimble.mtx.NimbleMTXError$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$GetNonceCallback.onGetNonceComplete(com.ea.nimble.mtx.googleplay.GooglePlayTransaction, java.lang.String, com.ea.nimble.Error):void
    }
}
