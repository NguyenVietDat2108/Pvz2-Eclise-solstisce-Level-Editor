package com.ea.nimble.mtx.googleplay;
// SourceFile: GooglePlay.java from classes.dex
class GooglePlay$8$1 implements com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback {
    final com.ea.nimble.mtx.googleplay.GooglePlay$8 this$1;
    final com.ea.nimble.IApplicationEnvironment val$appEnv;
    final com.ea.nimble.SynergyRequest val$request;

    <init>(com.ea.nimble.mtx.googleplay.GooglePlay$8, com.ea.nimble.IApplicationEnvironment, com.ea.nimble.SynergyRequest):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$request:com.ea.nimble.SynergyRequest
        // invoke: java.lang.Object.<init>():void
    }
    public onCallback(java.lang.String, boolean):void {
        // registers=13, insnsUnits=588, instructions=278, tries=1
        // const-string: "receipt"
        // const-string: ""
        // const-string: "transactionId"
        // const-string: "price"
        // const-string: "localCurrency"
        // const-string: "currency"
        // const-string: "restore"
        // const-string: "Exception creating JSON body for /recordPurchase"
        // const-string: "itemSellId"
        // const-string: "skuAlias"
        // const-string: "masterSellId"
        // const-string: "hwId"
        // const-string: "signature"
        // const-string: "nonce"
        // const-string: "isFree"
        // const-string: "synergyUid"
        // const-string: "eaDeviceId"
        // const-string: "androidId"
        // const-string: "advertiserId"
        // const-string: "limitAdTracking"
        // const-string: "aut"
        // const-string: "didMap"
        // const-string: "pidMap"
        // const-string: "timestamp"
        // const-string: "bundleId"
        // const-string: "appName"
        // const-string: "appVersion"
        // const-string: "appLanguage"
        // const-string: "countryCode"
        // const-string: "com.facebook.sdk.ApplicationId"
        // const-string: "fbAppId"
        // const-string: "fbAttrId"
        // const-string: "appInfo"
        // const-string: "systemName"
        // const-string: "Android"
        // const-string: "deviceInfo"
        // const-string: "schemaVer"
        // const-string: "2"
        // const-string: "clientApiVersion"
        // const-string: "2.0.0"
        // const-string: "synergy.drm"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.mtx.googleplay.GooglePlay$JsonData
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_ORDERID:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType->RESTORE:com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->GOOGLEPLAY_ADDITIONALINFO_KEY_PURCHASEDATA:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->m_synergyCatalog:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay->mCatalogItems:java.util.HashMap
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->val$transaction:com.ea.nimble.mtx.googleplay.GooglePlayTransaction
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$appEnv:com.ea.nimble.IApplicationEnvironment
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$request:com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->this$1:com.ea.nimble.mtx.googleplay.GooglePlay$8
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8->this$0:com.ea.nimble.mtx.googleplay.GooglePlay
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$request:com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.googleplay.GooglePlay$8$1->val$request:com.ea.nimble.SynergyRequest
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getCatalogItem():com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.isFree():boolean
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getPriceDecimal():float
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTransactionType():com.ea.nimble.mtx.NimbleMTXTransaction$TransactionType
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getAdditionalInfo():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getItemSku():java.lang.String
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.getSellIdFromSku(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayCatalogItem.getSellId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getReceipt():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getNonce():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getAndroidId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.convertObjectToJSONString(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getPlayerIdMap():java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: com.ea.nimble.Utility.convertObjectToJSONString(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlayTransaction.getTimeStamp():java.util.Date
        // invoke: com.ea.nimble.Utility.getUTCDateStringFormat(java.util.Date):java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationBundleId():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationName():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationVersion():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getShortApplicationLanguageCode():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getParameter(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.convertObjectToJSONString(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.convertObjectToJSONString(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.googleplay.GooglePlay$JsonData.<init>(com.ea.nimble.mtx.googleplay.GooglePlay, java.util.HashMap):void
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.SynergyRequest.send():void
    }
}
