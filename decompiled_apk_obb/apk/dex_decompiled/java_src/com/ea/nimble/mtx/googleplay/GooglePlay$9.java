package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$9 implements com.ea.nimble.SynergyNetworkConnectionCallback {
    final com.ea.nimble.mtx.googleplay.GooglePlay this$0;
    final com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback val$callback;
    final com.ea.nimble.mtx.googleplay.GooglePlayTransaction val$transaction;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay, com.ea.nimble.mtx.googleplay.GooglePlayTransaction, com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback
        // invoke: java.lang.Object.<init>():void
    }
    public callback(com.ea.nimble.SynergyNetworkConnectionHandle):void {
        // registers=8, insnsUnits=150, instructions=72, tries=0
        // const-string: "recordPurchase response: "
        // const-string: "SynergyServerError"
        // const-string: "Transaction "
        // const-string: " failed to record with error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // field-ref: com.ea.nimble.SynergyServerError$Code->AMAZON_SERVER_CONNECTION_ERROR:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.SynergyServerError$Code->APPLE_SERVER_CONNECTION_ERROR:com.ea.nimble.SynergyServerError$Code
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mTransactionId:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlayTransaction->mIsRecorded:boolean
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$9->val$callback:com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.SynergyNetworkConnectionHandle.getResponse():com.ea.nimble.ISynergyResponse
        // invoke: com.ea.nimble.ISynergyResponse.getJsonData():java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.getDomain():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Error.getCode():int
        // invoke: com.ea.nimble.SynergyServerError$Code.intValue():int
        // invoke: com.ea.nimble.Error.getCode():int
        // invoke: com.ea.nimble.SynergyServerError$Code.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$VerifyCallback.onVerificationComplete(java.lang.Exception):void
    }
}
