package com.ea.nimble;
// SourceFile: Network.java from classes.dex
public class Network {
    public static final java.lang.String COMPONENT_ID;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static generateParameterString(java.util.Map):java.lang.String {
        // registers=11, insnsUnits=189, instructions=91, tries=2
        // const-string: "UTF-8"
        // const-string: "NimbleNetwork"
        // const-string: ""
        // const-string: "URL parameters map contains invalid key"
        // const-string: "Network"
        // const-string: "URL parameters map contains invalid value"
        // const-string: "="
        // const-string: "&"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public static generateURL(java.lang.String, java.util.Map):java.net.URL {
        // registers=7, insnsUnits=87, instructions=42, tries=1
        // const-string: "NimbleNetwork"
        // const-string: ""
        // const-string: "Network"
        // const-string: "Base url is blank, return null"
        // const-string: "Generated URL with only base url = %s"
        // const-string: "?"
        // const-string: "Generated URL = %s"
        // const-string: "Malformed URL from %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.net.URL
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Network.generateParameterString(java.util.Map):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGVS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public static getComponent():com.ea.nimble.INetwork {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "com.ea.nimble.network"
        // type-ref: com.ea.nimble.INetwork
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
    }
    public static getHttpProxy():java.lang.String {
        // registers=3, insnsUnits=62, instructions=31, tries=1
        // const-string: "NimbleNetwork"
        // const-string: "http.proxyHost"
        // const-string: "http.proxyPort"
        // const-string: ":"
        // const-string: "Network"
        // const-string: "Unable to get system proxy settings. %s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
}
