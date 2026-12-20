package com.unity3d.ads.metadata;
// SourceFile: InAppPurchaseMetaData.java from classes2.dex
public class InAppPurchaseMetaData extends com.unity3d.ads.metadata.MetaData {
    public static final java.lang.String IAP_KEY;
    public static final java.lang.String KEY_CURRENCY;
    public static final java.lang.String KEY_PRICE;
    public static final java.lang.String KEY_PRODUCT_ID;
    public static final java.lang.String KEY_RECEIPT_PURCHASE_DATA;
    public static final java.lang.String KEY_SIGNATURE;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.ads.metadata.MetaData.<init>(android.content.Context):void
    }
    public commit():void {
        // registers=8, insnsUnits=91, instructions=44, tries=2
        // const-string: "iap.purchases"
        // const-string: "Invalid object type for purchases"
        // const-string: "ts"
        // const-string: "Error constructing purchase object"
        // const-string: "Unity Ads could not commit metadata due to storage error or the data is null"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // field-ref: com.unity3d.ads.metadata.InAppPurchaseMetaData->_context:android.content.Context
        // field-ref: com.unity3d.services.core.device.StorageManager$StorageType->PUBLIC:com.unity3d.services.core.device.StorageManager$StorageType
        // field-ref: com.unity3d.services.core.device.StorageEvent->SET:com.unity3d.services.core.device.StorageEvent
        // invoke: com.unity3d.services.core.device.StorageManager.init(android.content.Context):boolean
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.getData():org.json.JSONObject
        // invoke: com.unity3d.services.core.device.Storage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.getData():org.json.JSONObject
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.device.Storage.set(java.lang.String, java.lang.Object):boolean
        // invoke: com.unity3d.services.core.device.Storage.writeStorage():boolean
        // invoke: com.unity3d.services.core.device.Storage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.sendEvent(com.unity3d.services.core.device.StorageEvent, java.lang.Object):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public set(java.lang.String, java.lang.Object):boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.setRaw(java.lang.String, java.lang.Object):boolean
    }
    public setCurrency(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "currency"
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setPrice(java.lang.Double):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "price"
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setProductId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "productId"
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setReceiptPurchaseData(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "receiptPurchaseData"
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public setSignature(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "signature"
        // invoke: com.unity3d.ads.metadata.InAppPurchaseMetaData.set(java.lang.String, java.lang.Object):boolean
    }
}
