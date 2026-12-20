package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlayNetworkConnectionCallback.java from classes.dex
public abstract class GooglePlayNetworkConnectionCallback implements com.ea.nimble.NetworkConnectionCallback {
    java.lang.String mParameter;
    com.ea.nimble.mtx.googleplay.GooglePlay mParentGooglePlay;
    java.lang.String mTransactionId;

    public <init>(com.ea.nimble.mtx.googleplay.GooglePlay, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayNetworkConnectionCallback->mParentGooglePlay:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayNetworkConnectionCallback->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayNetworkConnectionCallback->mParameter:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public abstract callback(com.ea.nimble.NetworkConnectionHandle):void {
    }
}
