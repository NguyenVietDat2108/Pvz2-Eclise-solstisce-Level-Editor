package com.vungle.warren.model;
// SourceFile: Advertisement.java from classes2.dex
public class Advertisement$Checkpoint implements java.lang.Comparable {
    private byte percentage;
    private java.lang.String[] urls;

    public <init>(com.google.gson.JsonArray, byte):void {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // const-string: "Empty URLS!"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(com.google.gson.JsonObject):void {
        // registers=5, insnsUnits=118, instructions=63, tries=0
        // const-string: "checkpoint"
        // const-string: "urls"
        // const-string: "null"
        // const-string: ""
        // const-string: "Checkpoint missing reporting URL!"
        // const-string: "Checkpoint missing percentage!"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsFloat():float
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public compareTo(com.vungle.warren.model.Advertisement$Checkpoint):int {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // invoke: java.lang.Float.compare(float, float):int
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // invoke: com.vungle.warren.model.Advertisement$Checkpoint.compareTo(com.vungle.warren.model.Advertisement$Checkpoint):int
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=51, instructions=32, tries=0
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // type-ref: com.vungle.warren.model.Advertisement$Checkpoint
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getPercentage():byte {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
    }
    public getUrls():java.lang.String[] {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // invoke: java.lang.String[].clone():java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->percentage:byte
        // field-ref: com.vungle.warren.model.Advertisement$Checkpoint->urls:java.lang.String[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
}
