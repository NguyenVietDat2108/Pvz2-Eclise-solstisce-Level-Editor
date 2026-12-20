package com.ironsource.mediationsdk.metadata;
// from classes2.dex
public class MetaDataUtils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkMetaDataKeyValidity(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // const-string: "[A-Za-z0-9_\\-.]+"
        // const-string: ""
        // const-string: "The MetaData key you entered is invalid. Please enter a key of maximum 64 characters that consists of only letters, digits and the following characters: . - _"
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.matches(java.lang.String):boolean
    }
    public static checkMetaDataValueValidity(java.util.List):java.lang.String {
        // registers=4, insnsUnits=49, instructions=26, tries=0
        // const-string: "The MetaData list should include at least one element."
        // const-string: "[A-Za-z0-9_\\-.]+"
        // const-string: "The MetaData value(s) you entered is invalid. Please enter a value of maximum 64 characters that consists of only letters, digits and the following characters: . - _"
        // const-string: ""
        // type-ref: java.lang.String
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.matches(java.lang.String):boolean
    }
    public static formatMetaData(java.lang.String, java.util.List):com.ironsource.mediationsdk.metadata.MetaData {
        // registers=6, insnsUnits=63, instructions=30, tries=0
        // type-ref: com.ironsource.mediationsdk.metadata.MetaData
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.metadata.MetaData
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.isKnownKey(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaData.<init>(java.lang.String, java.util.List):void
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getValueTypeForKey(java.lang.String):com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.formatValueForType(java.lang.String, com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaData.<init>(java.lang.String, java.util.List, java.util.List):void
    }
    public static formatValueForType(java.lang.String, com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes):java.lang.String {
        // registers=5, insnsUnits=45, instructions=26, tries=0
        // const-string: "false"
        // const-string: "true"
        // const-string: "yes"
        // const-string: "no"
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_BOOLEAN:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static getMetaDataBooleanValue(java.lang.String):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "false"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getValueTypeForKey(java.lang.String):com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes {
        // registers=2, insnsUnits=23, instructions=13, tries=0
        // const-string: "do_not_sell"
        // const-string: "is_child_directed"
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_STRING:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_BOOLEAN:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static isKnownKey(java.lang.String):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // const-string: "do_not_sell"
        // const-string: "is_child_directed"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static isMediationOnlyKey(java.lang.String):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "is_child_directed"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static isValidCCPAMetaData(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // const-string: "do_not_sell"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
    }
}
