package com.vungle.warren.model;
// SourceFile: Report.java from classes2.dex
public class Report$UserAction {
    private java.lang.String action;
    private long timestamp;
    private java.lang.String value;

    public <init>(java.lang.String, java.lang.String, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.model.Report$UserAction->action:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->value:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->timestamp:long
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=53, instructions=31, tries=0
        // type-ref: com.vungle.warren.model.Report$UserAction
        // field-ref: com.vungle.warren.model.Report$UserAction->action:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->action:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->value:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->value:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->timestamp:long
        // field-ref: com.vungle.warren.model.Report$UserAction->timestamp:long
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.vungle.warren.model.Report$UserAction->action:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->value:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->timestamp:long
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toJson():com.google.gson.JsonObject {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: "action"
        // const-string: "value"
        // const-string: "timestamp_millis"
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.model.Report$UserAction->action:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->value:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->value:java.lang.String
        // field-ref: com.vungle.warren.model.Report$UserAction->timestamp:long
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
    }
}
