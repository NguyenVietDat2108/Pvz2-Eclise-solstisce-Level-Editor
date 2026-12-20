package com.ea.nimble.mtx.catalog.synergy;
// SourceFile: SynergyCatalog.java from classes.dex
public class SynergyCatalog implements com.ea.nimble.LogSource {
    public static final java.lang.String MTX_INFO_KEY_CURRENCY;
    public static final java.lang.String MTX_INFO_KEY_METADATA;
    public static final java.lang.String MTX_INFO_KEY_SELLID;
    private static final java.lang.String SYNERGY_API_GET_AVAILABLE_ITEMS;
    private static final java.lang.String SYNERGY_API_GET_CATEGORIES;
    private static final java.lang.String SYNERGY_API_GET_DOWNLOAD_URL;
    private static final java.lang.String SYNERGY_API_GET_NONCE;
    private static final java.lang.String SYNERGY_API_GET_PURCHASED_ITEMS;
    private java.lang.String m_itemSkuPrefix;
    private int m_itemsLoadingBinaryData;

    public <init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StoreType):void {
        // registers=3, insnsUnits=43, instructions=21, tries=0
        // const-string: "."
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StoreType->AMAZON:com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StoreType
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationBundleId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static access$000(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, java.util.Map):com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.createItemFromMap(java.util.Map):com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
    }
    static access$100(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
    }
    static access$106(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
    }
    static access$200(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, java.lang.String, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.downloadContent(java.lang.String, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void
    }
    static access$300(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
    }
    private createItemFromMap(java.util.Map):com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem {
        // registers=8, insnsUnits=267, instructions=127, tries=0
        // const-string: ""
        // const-string: "sellId"
        // const-string: "skuAlias_"
        // const-string: "="
        // const-string: "desc2"
        // const-string: "[Sku Mapping] SellID="
        // const-string: " | SKU="
        // const-string: "title"
        // const-string: "offerType"
        // const-string: "Subscription"
        // const-string: "consumable"
        // const-string: "desc"
        // const-string: "packUrl"
        // const-string: "free"
        // const-string: "binaryPack"
        // const-string: "binaryData"
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_sku:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_sku:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_sku:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_title:java.lang.String
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->SUBSCRIPTION:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_type:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->CONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.NimbleCatalogItem$ItemType->NONCONSUMABLE:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_type:com.ea.nimble.mtx.NimbleCatalogItem$ItemType
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_description:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_metaDataUrl:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_isFree:boolean
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private downloadContent(java.lang.String, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void {
        // registers=6, insnsUnits=53, instructions=25, tries=1
        // const-string: "[downloadContent failed] Network component is null, unable to sendGetRequest to Url"
        // const-string: "Invalid url: "
        // type-ref: java.net.URL
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$13
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$13.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void
        // invoke: com.ea.nimble.INetwork.sendGetRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private getDownloadUrlForItem(com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "/product/api/core/getDownloadItemUrl"
        // const-string: "[getDownloadUrlForItem failed] Synergy network is null, unable to send request"
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$11
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12
        // type-ref: com.ea.nimble.SynergyRequest
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$11.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$12.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public downloadItem(com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$6
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$6.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$DataCallback):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog.getDownloadUrlForItem(com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void
    }
    public getCategories(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "/product/api/core/getMTXGameCategories"
        // const-string: "[getCategories failed] Synergy network is null, unable to send request"
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$9
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$10
        // type-ref: com.ea.nimble.SynergyRequest
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$9.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$10.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CategoryCallback):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getItemCatalog(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "/product/api/core/getAvailableItems"
        // const-string: "[getItemCatalog failed] Synergy Network is null, unable to send request"
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$1
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2
        // type-ref: com.ea.nimble.SynergyRequest
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$1.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$2.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemCallback):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getItemSkuPrefix():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "SynergyCatalog"
    }
    public getNonce(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "/drm/api/core/getNonce"
        // const-string: "[getNonce failed] Synergy network is null, unable to send request"
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$4
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$5
        // type-ref: com.ea.nimble.SynergyRequest
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$4.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$5.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$StringCallback):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getPurchasedItems(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // const-string: "/drm/api/core/getPurchasedItems"
        // const-string: "[getPurchasedItems failed] Synergy network is null, unable to send request"
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$7
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8
        // type-ref: com.ea.nimble.SynergyRequest
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$7.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog):void
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$8.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$ItemSkuCallback):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getSellIdFromSku(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=37, instructions=20, tries=0
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemSkuPrefix:java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: com.ea.nimble.Utility.isOnlyDecimalCharacters(java.lang.String):boolean
    }
    public loadBinaryDataForItems(java.util.Collection, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback):void {
        // registers=9, insnsUnits=104, instructions=51, tries=1
        // const-string: "Error: items already loading binary data"
        // const-string: "binaryData"
        // const-string: "Synergy loadBinaryDataForItems failed!  Network component was null, unable to send get request"
        // const-string: "Error: Malformed item url: "
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem
        // type-ref: java.net.URL
        // type-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem->m_additionalInfo:java.util.Map
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
        // field-ref: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog->m_itemsLoadingBinaryData:int
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem.getMetaDataUrl():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$3.<init>(com.ea.nimble.mtx.catalog.synergy.SynergyCatalog, com.ea.nimble.mtx.catalog.synergy.SynergyCatalogItem, com.ea.nimble.mtx.catalog.synergy.SynergyCatalog$CompletionCallback):void
        // invoke: com.ea.nimble.INetwork.sendGetRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
