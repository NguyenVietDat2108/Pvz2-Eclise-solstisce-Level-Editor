package com.ea.nimble;
// SourceFile: SynergyRequest.java from classes.dex
public class SynergyRequest implements com.ea.nimble.ISynergyRequest {
    public java.lang.String api;
    public java.lang.String baseUrl;
    public com.ea.nimble.HttpRequest httpRequest;
    public com.ea.nimble.ISynergyRequest$IJsonData jsonData;
    private com.ea.nimble.SynergyNetworkConnection m_connection;
    public com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback prepareRequestCallback;
    public java.util.Map urlParameters;

    public <init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void {
        // registers=5, insnsUnits=139, instructions=67, tries=0
        // const-string: "Content-Type"
        // const-string: "application/json"
        // const-string: "SDK-VERSION"
        // const-string: "1.54.0.25"
        // const-string: "SDK-TYPE"
        // const-string: "Nimble"
        // const-string: "EAM-SESSION"
        // const-string: "SynergyRequest"
        // const-string: "Synergy Network session ID is null"
        // const-string: "EAM-USER-ID"
        // const-string: "EA-SELL-ID"
        // type-ref: com.ea.nimble.HttpRequest
        // type-ref: com.ea.nimble.SynergyNetworkImpl
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyRequest->m_connection:com.ea.nimble.SynergyNetworkConnection
        // field-ref: com.ea.nimble.SynergyRequest->api:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.SynergyRequest->prepareRequestCallback:com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.HttpRequest.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.SynergyNetworkImpl.getSessionId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.SynergyIdManager.getComponent():com.ea.nimble.ISynergyIdManager
        // invoke: com.ea.nimble.ISynergyIdManager.getSynergyId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    build():void {
        // registers=6, insnsUnits=230, instructions=111, tries=1
        // const-string: "appVer"
        // const-string: "appLang"
        // const-string: "localization"
        // const-string: "deviceLanguage"
        // const-string: "deviceLocale"
        // const-string: "hwId"
        // const-string: "Error converting jsonData in SynergyRequest to a data stream"
        // const-string: "Invalid synergy request parameter (%s, %s) to build http request url"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->api:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->api:java.lang.String
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->POST:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.IHttpRequest$Method->PUT:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // field-ref: com.ea.nimble.SynergyRequest->api:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationVersion():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getShortApplicationLanguageCode():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationLanguageCode():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getEAHardwareId():java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Network.generateURL(java.lang.String, java.util.Map):java.net.URL
        // invoke: com.ea.nimble.ISynergyRequest$IJsonData.size():int
        // invoke: com.ea.nimble.ISynergyRequest$IJsonData.getData():java.lang.Object
        // invoke: com.ea.nimble.Utility.convertObjectToJSONString(java.lang.Object):java.lang.String
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.io.ByteArrayOutputStream.write(byte[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
    }
    public getApi():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->api:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getBaseUrl():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->baseUrl:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getHttpRequest():com.ea.nimble.HttpRequest {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getHttpRequest():com.ea.nimble.IHttpRequest {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.SynergyRequest.getHttpRequest():com.ea.nimble.HttpRequest
    }
    public getJsonData():com.ea.nimble.ISynergyRequest$IJsonData {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->jsonData:com.ea.nimble.ISynergyRequest$IJsonData
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getMethod():com.ea.nimble.IHttpRequest$Method {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.HttpRequest.getMethod():com.ea.nimble.IHttpRequest$Method
    }
    public getUrlParameters():java.util.Map {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->urlParameters:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    prepare(com.ea.nimble.SynergyNetworkConnection):void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->m_connection:com.ea.nimble.SynergyNetworkConnection
        // field-ref: com.ea.nimble.SynergyRequest->prepareRequestCallback:com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback.prepareRequest(com.ea.nimble.SynergyRequest):void
        // invoke: com.ea.nimble.SynergyRequest.send():void
    }
    public send():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->m_connection:com.ea.nimble.SynergyNetworkConnection
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyNetworkConnection.send():void
    }
    public setMethod(com.ea.nimble.IHttpRequest$Method):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.SynergyRequest->httpRequest:com.ea.nimble.HttpRequest
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
}
