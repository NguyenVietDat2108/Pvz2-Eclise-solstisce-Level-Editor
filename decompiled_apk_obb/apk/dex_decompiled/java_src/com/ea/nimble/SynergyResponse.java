package com.ea.nimble;
// SourceFile: SynergyResponse.java from classes.dex
public class SynergyResponse implements com.ea.nimble.ISynergyResponse {
    public com.ea.nimble.Error error;
    public com.ea.nimble.IHttpResponse httpResponse;
    public java.util.Map jsonData;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // field-ref: com.ea.nimble.SynergyResponse->error:com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public getError():java.lang.Exception {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyResponse->error:com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getError():java.lang.Exception
    }
    public getHttpResponse():com.ea.nimble.IHttpResponse {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getJsonData():java.util.Map {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public isCompleted():boolean {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.IHttpResponse.isCompleted():boolean
    }
    public parseData():void {
        // registers=7, insnsUnits=117, instructions=58, tries=1
        // const-string: "<empty>"
        // const-string: "resultCode"
        // const-string: "message"
        // const-string: "Unparseable synergy json response "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: com.ea.nimble.SynergyServerError
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // field-ref: com.ea.nimble.SynergyResponse->httpResponse:com.ea.nimble.IHttpResponse
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // field-ref: com.ea.nimble.SynergyResponse->error:com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // field-ref: com.ea.nimble.Error$Code->NETWORK_INVALID_SERVER_RESPONSE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.SynergyResponse->error:com.ea.nimble.Error
        // field-ref: com.ea.nimble.SynergyResponse->jsonData:java.util.Map
        // field-ref: com.ea.nimble.SynergyResponse->error:com.ea.nimble.Error
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.IHttpResponse.getError():java.lang.Exception
        // invoke: com.ea.nimble.IHttpResponse.getDataStream():java.io.InputStream
        // invoke: com.ea.nimble.Utility.readStringFromStream(java.io.InputStream):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Utility.convertJSONObjectToMap(org.json.JSONObject):java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyServerError.<init>(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
    }
}
