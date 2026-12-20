package com.unity3d.services.purchasing.core.api;
// SourceFile: CustomPurchasing.java from classes2.dex
public class CustomPurchasing {
    private static com.unity3d.services.purchasing.core.IRetrieveProductsListener retrieveProductsListener;
    private static com.unity3d.services.purchasing.core.ITransactionListener transactionListener;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$1
        // type-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$2
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing->retrieveProductsListener:com.unity3d.services.purchasing.core.IRetrieveProductsListener
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing->transactionListener:com.unity3d.services.purchasing.core.ITransactionListener
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing$1.<init>():void
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing$2.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():com.unity3d.services.purchasing.core.IRetrieveProductsListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing->retrieveProductsListener:com.unity3d.services.purchasing.core.IRetrieveProductsListener
    }
    static access$100():com.unity3d.services.purchasing.core.ITransactionListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing->transactionListener:com.unity3d.services.purchasing.core.ITransactionListener
    }
    public static available(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.purchasing.core.properties.ClientProperties.getAdapter():com.unity3d.services.purchasing.core.IPurchasingAdapter
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    static getJSONArrayFromProductList(java.util.List):org.json.JSONArray {
        // registers=5, insnsUnits=47, instructions=25, tries=1
        // const-string: "Could not generate JSON for product: %s"
        // type-ref: org.json.JSONArray
        // type-ref: com.unity3d.services.purchasing.core.Product
        // type-ref: java.lang.Object[]
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing.getJSONObjectForProduct(com.unity3d.services.purchasing.core.Product):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String, java.lang.Object[]):void
    }
    private static getJSONObjectForProduct(com.unity3d.services.purchasing.core.Product):org.json.JSONObject {
        // registers=5, insnsUnits=69, instructions=31, tries=0
        // const-string: "productId"
        // const-string: "localizedPriceString"
        // const-string: "localizedTitle"
        // const-string: "isoCurrencyCode"
        // const-string: "localizedPrice"
        // const-string: "localizedDescription"
        // const-string: "productType"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.purchasing.core.Product.getProductId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.Product.getLocalizedPriceString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.Product.getLocalizedTitle():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.Product.getIsoCurrencyCode():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.Product.getLocalizedPrice():double
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.Product.getLocalizedDescription():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.purchasing.core.Product.getProductType():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static purchaseItem(java.lang.String, org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.purchasing.core.PurchasingError->PURCHASING_ADAPTER_NULL:com.unity3d.services.purchasing.core.PurchasingError
        // invoke: com.unity3d.services.purchasing.core.properties.ClientProperties.getAdapter():com.unity3d.services.purchasing.core.IPurchasingAdapter
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing$4.<init>(com.unity3d.services.purchasing.core.IPurchasingAdapter, java.lang.String, org.json.JSONObject):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static refreshCatalog(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=41, instructions=21, tries=1
        // type-ref: com.unity3d.services.purchasing.core.api.CustomPurchasing$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.purchasing.core.PurchasingError->RETRIEVE_PRODUCTS_ERROR:com.unity3d.services.purchasing.core.PurchasingError
        // field-ref: com.unity3d.services.purchasing.core.PurchasingError->PURCHASING_ADAPTER_NULL:com.unity3d.services.purchasing.core.PurchasingError
        // invoke: com.unity3d.services.purchasing.core.properties.ClientProperties.getAdapter():com.unity3d.services.purchasing.core.IPurchasingAdapter
        // invoke: com.unity3d.services.purchasing.core.api.CustomPurchasing$3.<init>(com.unity3d.services.purchasing.core.IPurchasingAdapter):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
