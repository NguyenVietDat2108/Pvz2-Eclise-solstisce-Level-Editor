package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public class l$a {
    public int errorCode;
    public java.lang.String errorMessage;
    public java.lang.String innerError;
    public java.lang.String type;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public constructMap():java.util.Map {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "type"
        // const-string: "errorCode"
        // const-string: "errorMessage"
        // const-string: "innerError"
        // type-ref: java.util.HashMap
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->type:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->errorCode:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->errorMessage:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->innerError:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=34, instructions=20, tries=0
        // const-string: "Log[type=%s, errorCode=%s, errorMessage=%s, innerError=%s]"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->type:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->errorCode:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->errorMessage:java.lang.String
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l$a->innerError:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
