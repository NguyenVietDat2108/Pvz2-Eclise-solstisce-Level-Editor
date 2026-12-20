package com.ironsource.mediationsdk.metadata;
// from classes2.dex
public class MetaData {
    private java.lang.String a;
    private java.util.List b;
    private java.util.List c;

    public <init>(java.lang.String, java.util.List):void {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->b:java.util.List
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->c:java.util.List
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->c:java.util.List
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_STRING:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public <init>(java.lang.String, java.util.List, java.util.List):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->b:java.util.List
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->c:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public getMetaDataKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->a:java.lang.String
    }
    public getMetaDataValue():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->b:java.util.List
    }
    public getMetaDataValueType():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData->c:java.util.List
    }
}
